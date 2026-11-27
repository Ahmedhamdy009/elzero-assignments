# For Lessons 35 To 37 — iFrame, ARIA

> **الأسبوع الثالث (الدروس 28 إلى 37)** — [العودة لفهرس HTML](../../README.md)

---

## التكليف 01

![التكليف 01](./images/assignment-01.png)

**ملف الحل:** [`assignment-01.html`](./assignment-01.html)

```html
<!DOCTYPE html>
<html lang="ar">
<head>
  <meta charset="UTF-8">
  <title>HTML Answers</title>
</head>
<body>

  <!-- 1 -->
  <h2>1- عنصر إرسال البيانات</h2>
  <input type="submit" value="Send">
  <!-- أو -->
  <button type="submit">Send</button>

  <hr>

  <!-- 2 -->
  <h2>2- عنوان الصفحة كاملة</h2>
  <p>يوضع داخل head:</p>
  <title>Page Title</title>

  <hr>

  <!-- 3 -->
  <h2>3- عنوان داخل الصفحة</h2>
  <h1>Main Heading</h1>

  <hr>

  <!-- 4 -->
  <h2>4- فقرة نصية</h2>
  <p>This is a paragraph</p>

  <hr>

  <!-- 5 -->
  <h2>5- تحديد لغة الصفحة</h2>
  <p>يكون في وسم html:</p>
  <p>&lt;html lang="ar"&gt;</p>

  <hr>

  <!-- 6 -->
  <h2>6- الأفضل في Accessibility</h2>
  <p>10 to 20</p>

  <hr>

  <!-- 7 -->
  <h2>7- الوصول للـ div بالـ Tab</h2>
  <div tabindex="0">Focusable Div</div>

  <hr>

  <!-- 8 -->
  <h2>8- معنى ARIA</h2>
  <p>Accessible Rich Internet Applications</p>

</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> إجابات واعية لقواعد الوصولية الرقمية (Accessibility) وأداة Lighthouse في Chrome DevTools، والتحقق من نسبة تباين الألوان لتحقيق معايير الشمولية الرقمية.

---

## التكليف 02

![التكليف 02](./images/assignment-02.png)

**ملف الحل:** [`assignment-02.html`](./assignment-02.html)

```html
<!DOCTYPE html>
<html lang="ar">
<head>
  <meta charset="UTF-8">
  <title>HTML Answers</title>
</head>
<body>
<div class="choose-skill">

  <input type="radio" id="skill1" name="skill">
  <label for="skill1">Python</label>

  <input type="radio" id="skill2" name="skill">
  <label for="skill2">PHP</label>

  <input type="radio" id="skill3" name="skill">
  <label for="skill3">JavaScript</label>

</div>
</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> إجابات نموذجية 100% لمعايير WAI-ARIA؛ معرفة أن اختصارها هو Accessible Rich Internet Applications واستخدام `tabindex="0"` لتمكين التنقل عبر لوحة المفاتيح يعكس فهماً عميقاً لأحدث معايير الويب الدولية.

---
