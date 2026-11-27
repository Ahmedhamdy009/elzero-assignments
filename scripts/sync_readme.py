#!/usr/bin/env python3
"""Dynamic README & progress tracker generator for elzero-assignments.

Automatically scans CPP/ and HTML/ folders, counts solved vs pending assignments,
updates each C++ week's README.md, CPP/README.md, and the root README.md.
Run manually (`python scripts/sync_readme.py`) or automatically via GitHub Actions.
"""

import json
import os
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CONFIG_PATH = ROOT / "scripts" / "config.json"


def natural_key(s: str):
    return [int(x) if x.isdigit() else x.lower() for x in re.split(r"(\d+)", s)]


def load_config():
    if CONFIG_PATH.exists():
        return json.loads(CONFIG_PATH.read_text(encoding="utf-8"))
    return {"cpp_weeks": {}, "solution_labels": {}}


def infer_week_meta(slug: str, cfg_weeks: dict):
    if slug in cfg_weeks:
        return cfg_weeks[slug]
    m = re.search(r"Lessons-(\d+)-to-(\d+)", slug, re.I)
    lessons = f"{m.group(1)} To {m.group(2)}" if m else slug
    return {"ar": slug, "en": slug, "lessons": lessons}


def render_task_block(
    week_slug: str,
    task_dir: Path,
    rel_prefix: str,
    sol_labels: dict,
    week_task_notes: dict,
):
    m = re.search(r"(\d+)", task_dir.name)
    tpad = f"{int(m.group(1)):02d}" if m else task_dir.name

    all_files = sorted(
        [p for p in task_dir.iterdir() if p.is_file()],
        key=lambda p: natural_key(p.name),
    )
    cpp_files = [p for p in all_files if p.suffix.lower() in (".cpp", ".cc", ".cxx", ".h", ".hpp")]
    q_imgs = [p for p in all_files if p.suffix.lower() in (".png", ".jpg", ".jpeg", ".webp") and p.name.lower().startswith("question")]
    note_imgs = [p for p in all_files if p.suffix.lower() in (".png", ".jpg", ".jpeg", ".webp") and p.name.lower().startswith("note")]

    is_solved = len(cpp_files) > 0
    badge = "✅ محلول" if is_solved else "⏳ قيد الحل"

    lines = [f"### التكليف {tpad} — {badge}", ""]

    for qi in q_imgs:
        rel_img = f"{rel_prefix}{task_dir.name}/{qi.name}"
        lines.extend(["**صورة التكليف:**", "", f"![التكليف {tpad}]({rel_img})", ""])

    if is_solved:
        for idx, cf in enumerate(cpp_files, 1):
            rel_cpp = f"{rel_prefix}{task_dir.name}/{cf.name}"
            key = f"{week_slug}/{rel_cpp[2:]}"
            default_label = f"الحل ({idx})" if len(cpp_files) > 1 else "الحل"
            label = sol_labels.get(key, default_label)
            code = cf.read_text(encoding="utf-8", errors="replace").rstrip()
            lines.extend([
                f"**{label}** — [`{cf.name}`]({rel_cpp})",
                "",
                "```cpp",
                code,
                "```",
                "",
            ])
    else:
        lines.extend([
            "> ⏳ **لم يُحل بعد** — أضف ملف `solution.cpp` داخل هذا المجلد وارفع التعديل ليتحدث التقدم والكود هنا تلقائياً.",
            "",
        ])

    for ni in note_imgs:
        rel_n = f"{rel_prefix}{task_dir.name}/{ni.name}"
        lines.extend(["**ملاحظة مرفقة:**", "", f"![ملاحظة {tpad}]({rel_n})", ""])

    for dn in week_task_notes.get(task_dir.name, []):
        lines.extend([f"📎 **مستند مرجعي مرفق:** [{dn['title']}](./{dn['file']})", ""])

    lines.extend(["---", ""])
    return is_solved, len(cpp_files), lines


def sync_cpp(cfg: dict):
    cpp_dir = ROOT / "CPP"
    if not cpp_dir.exists():
        return {"weeks": 0, "total": 0, "solved": 0, "pending": 0, "cpp_files": 0}

    cfg_weeks = cfg.get("cpp_weeks", {})
    sol_labels = cfg.get("solution_labels", {})

    week_dirs = sorted(
        [d for d in cpp_dir.iterdir() if d.is_dir() and d.name.lower().startswith("week-")],
        key=lambda d: natural_key(d.name),
    )

    stats = {"weeks": 0, "total": 0, "solved": 0, "pending": 0, "cpp_files": 0}
    table_rows = []

    for wdir in week_dirs:
        stats["weeks"] += 1
        meta = infer_week_meta(wdir.name, cfg_weeks)
        week_task_notes = meta.get("task_notes", {})
        subgroups_cfg = meta.get("subgroups", {})

        w_lines = [
            f"# {meta['en']}",
            "",
            f"> **{meta['ar']}** — [العودة لفهرس C++](../README.md)",
            "",
            "---",
            "",
        ]

        w_total = 0
        w_solved = 0

        # Detect whether this week has direct assignment-* folders or subgroup folders
        direct_tasks = sorted(
            [d for d in wdir.iterdir() if d.is_dir() and d.name.lower().startswith("assignment-")],
            key=lambda d: natural_key(d.name),
        )
        subgroup_dirs = sorted(
            [
                d for d in wdir.iterdir()
                if d.is_dir()
                and not d.name.lower().startswith("assignment-")
                and d.name.lower() != "notes"
            ],
            key=lambda d: natural_key(d.name),
        )

        if subgroup_dirs and not direct_tasks:
            for sg in subgroup_dirs:
                sg_title = subgroups_cfg.get(sg.name, sg.name)
                w_lines.extend([f"## {sg_title}", ""])
                sg_tasks = sorted(
                    [d for d in sg.iterdir() if d.is_dir() and d.name.lower().startswith("assignment-")],
                    key=lambda d: natural_key(d.name),
                )
                for tdir in sg_tasks:
                    solved, n_cpp, tlines = render_task_block(
                        wdir.name, tdir, f"./{sg.name}/", sol_labels, week_task_notes
                    )
                    w_total += 1
                    stats["total"] += 1
                    stats["cpp_files"] += n_cpp
                    if solved:
                        w_solved += 1
                        stats["solved"] += 1
                    else:
                        stats["pending"] += 1
                    w_lines.extend(tlines)
        else:
            for tdir in direct_tasks:
                solved, n_cpp, tlines = render_task_block(
                    wdir.name, tdir, "./", sol_labels, week_task_notes
                )
                w_total += 1
                stats["total"] += 1
                stats["cpp_files"] += n_cpp
                if solved:
                    w_solved += 1
                    stats["solved"] += 1
                else:
                    stats["pending"] += 1
                w_lines.extend(tlines)

        w_pending = w_total - w_solved
        (wdir / "README.md").write_text("\n".join(w_lines), encoding="utf-8")

        status_icon = "✅" if w_total > 0 and w_pending == 0 else ("🔄" if w_solved > 0 else "⏳")
        table_rows.append(
            f"| {status_icon} {meta['ar']} | `{meta['lessons']}` | {w_total} | {w_solved} | {w_pending} | [عرض التكليفات](./{wdir.name}/README.md) |"
        )

    pct = (stats["solved"] / stats["total"] * 100) if stats["total"] else 0.0
    cpp_readme = [
        "# ⚙️ Elzero Web School — C++ Assignments",
        "",
        "توثيق كامل ومنظم لحلول تكليفات كورس **C++** (أكاديمية الزيرو — Elzero Web School)، يتم تحديث جدول التقدم وملفات الفهرسة **تلقائياً** فور إضافة أي ملف حل جديد ورفعه.",
        "",
        f"> **نسبة الإنجاز الحالية:** `{stats['solved']} / {stats['total']}` تكليف محلول (**{pct:.1f}%**) — `{stats['cpp_files']}` ملف كود C++",
        "",
        "## 📊 ملخص التقدم",
        "",
        "| الأسبوع | الدروس | إجمالي التكليفات | المحلول | قيد الحل | الرابط |",
        "| --- | --- | :---: | :---: | :---: | --- |",
        *table_rows,
        "",
        "---",
        "",
        "### ⚡ طريقة التحديث التلقائي",
        "",
        "1. أضف ملف الحل باسم `solution.cpp` (أو `solution-1.cpp` و`solution-2.cpp` عند تعدد الحلول) داخل مجلد التكليف المطلوب.",
        "2. احفظ وارفع التعديل (`git save` أو `git push`).",
        "3. سيقوم المستودع تلقائياً عبر **GitHub Actions** بتحديث جدول التقدم وإدراج الكود داخل `README.md` وتغيير حالة التكليف إلى ✅ محلول دون أي تعديل يدوي.",
        "",
    ]
    (cpp_dir / "README.md").write_text("\n".join(cpp_readme), encoding="utf-8")
    return stats


def scan_html():
    html_dir = ROOT / "HTML"
    if not html_dir.exists():
        return {"weeks": 0, "codes": 0, "images": 0}
    weeks = [d for d in html_dir.iterdir() if d.is_dir() and d.name.lower().startswith("week-")]
    codes = [p for p in html_dir.rglob("*") if p.is_file() and p.suffix.lower() in (".html", ".txt")]
    images = [p for p in html_dir.rglob("*") if p.is_file() and p.suffix.lower() in (".png", ".jpg", ".jpeg", ".webp")]
    return {"weeks": len(weeks), "codes": len(codes), "images": len(images)}


def sync_root(html_stats: dict, cpp_stats: dict):
    cpp_dir = ROOT / "CPP"
    html_dir = ROOT / "HTML"
    html_weeks = sorted([d.name for d in html_dir.iterdir() if d.is_dir()], key=natural_key) if html_dir.exists() else []
    cpp_weeks = sorted([d.name for d in cpp_dir.iterdir() if d.is_dir()], key=natural_key) if cpp_dir.exists() else []

    cpp_status = "✅ مكتمل" if cpp_stats["total"] > 0 and cpp_stats["pending"] == 0 else "🔄 مستمر"
    cpp_pct = (cpp_stats["solved"] / cpp_stats["total"] * 100) if cpp_stats["total"] else 0.0

    tree_lines = ["elzero-assignments/", "├── HTML/"]
    for idx, w in enumerate(html_weeks):
        branch = "└──" if idx == len(html_weeks) - 1 else "├──"
        tree_lines.append(f"│   {branch} {w}/")
    tree_lines.append("└── CPP/")
    for idx, w in enumerate(cpp_weeks):
        branch = "└──" if idx == len(cpp_weeks) - 1 else "├──"
        tree_lines.append(f"    {branch} {w}/")

    root_readme = f"""# 🚀 Elzero Web School Assignments

مستودع شامل ومنظم لحلول تكليفات دورات **أكاديمية الزيرو (Elzero Web School)** — بإعداد **أحمد حمدي (Ahmed Hamdy)**.

> ⚡ **تحديث تلقائي بالكامل:** جميع الجداول والفهارس وملفات `README.md` تتحدث ديناميكياً عبر `GitHub Actions` فور إضافة أي ملف كود جديد ورفعه.

---

## 📚 اللغات والمسارات الموجودة

| اللغة / المسار | المحتوى | الإحصائيات الحالية | الحالة | الرابط |
| --- | --- | :---: | :---: | --- |
| **HTML5** | {html_stats['weeks']} أسابيع (الدروس 01 – 37) | {html_stats['codes']} كود + {html_stats['images']} صورة | ✅ مكتمل | [دخول مجلد HTML](./HTML/README.md) |
| **C++** | {cpp_stats['weeks']} أسابيع (الدروس 01 – 74) | {cpp_stats['solved']} / {cpp_stats['total']} محلول ({cpp_pct:.1f}%) — {cpp_stats['cpp_files']} ملف كود | {cpp_status} | [دخول مجلد C++](./CPP/README.md) |

---

## 🗂️ هيكلة المستودع

```text
{chr(10).join(tree_lines)}
```

كل مجلد أسبوع يحتوي على ملف `README.md` يتحدث تلقائياً ليعرض صور التكليفات والأكواد الكاملة والملاحظات بترتيب واضح ومباشر.
"""
    (ROOT / "README.md").write_text(root_readme, encoding="utf-8")


def main():
    cfg = load_config()
    cpp_stats = sync_cpp(cfg)
    html_stats = scan_html()
    sync_root(html_stats, cpp_stats)
    print(f"Synced OK | HTML: {html_stats} | CPP: {cpp_stats}")


if __name__ == "__main__":
    main()
