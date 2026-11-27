# For Lessons 19 To 23 — Audio, Video

> **الأسبوع الثاني (الدروس 15 إلى 27)** — [العودة لفهرس HTML](../../README.md)

---

## التكليف 01

![التكليف 01](./images/assignment-01.png)

**ملف الحل:** [`assignment-01.txt`](./assignment-01.txt)

```text
✔️ **HTML Elements (Valid):**

* Header
* Nav
* Main
* Aside
* Figure
* Footer
* FigCaption
* Section
* Ruby
* Data
* Article

---

❌ **Not HTML Elements:**

* Picture
* Command
* Install
* Text
```

> **تقييم الحل وملاحظة فنية:**
> بنية دلالية نقية ونظيفة خالية من تراكم الـ `<div>` الكلاسيكي، مما يعزز سهولة قراءة الكود وفهرسته بواسطة محركات البحث.

---

## التكليف 02

![التكليف 02](./images/assignment-02.png)

**ملف الحل:** [`assignment-02.html`](./assignment-02.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <title>Semantic Page</title>
</head>
<body>

  <!-- Header -->
  <header>
    <h1>My Website</h1>
    <nav>
      <a href="#">Home</a> |
      <a href="#">About</a> |
      <a href="#">Services</a> |
      <a href="#">Contact</a> |
      <a href="#">Blog</a>
    </nav>
  </header>

  <hr>

  <!-- Main Content + Sidebar -->
  <main>

    <!-- Articles -->
    <section>

      <article>
        <h2>Article One</h2>
        <p>This is a paragraph inside the first article.</p>
        <img src="https://placehold.co/200x100" alt="">
        <p><a href="#">Read More</a></p>
      </article>

      <hr>

      <article>
        <h2>Article Two</h2>
        <p>This is a paragraph inside the second article.</p>
        <img src="https://placehold.co/200x100" alt="">
        <p><a href="#">Read More</a></p>
      </article>

      <hr>

      <article>
        <h2>Article Three</h2>
        <p>This is a paragraph inside the third article.</p>
        <img src="https://placehold.co/200x100" alt="">
        <p><a href="#">Read More</a></p>
      </article>

    </section>

    <!-- Sidebar -->
    <aside>
      <h3>Categories</h3>
      <ul>
        <li>Category 1</li>
        <li>Category 2</li>
        <li>Category 3</li>
        <li>Category 4</li>
        <li>Category 5</li>
      </ul>
    </aside>

  </main>

  <hr>

  <!-- Footer -->
  <footer>
    <p>&copy; Copyright 2021</p>
  </footer>
```

> **تقييم الحل وملاحظة فنية:**
> تخطيط معماري حديث متوافق تماماً مع مواصفات W3C لعام 2026: استخدام مخصص لـ `<main>` للمحتوى الفريد، وتوزيع المقالات بـ `<article>`، وعزل المحتوى الجانبي المكمل داخل `<aside>`.

---

## التكليف 03

![التكليف 03](./images/assignment-03.png)

**ملف الحل:** [`assignment-03.html`](./assignment-03.html)

```html
  <audio controls autoplay loop>
  <source src="audio.mp3" type="audio/mpeg">
  <source src="audio.ogg" type="audio/ogg">
  <source src="audio.wav" type="audio/wav">

  Your browser does not support the audio element.
 </audio>
 <hr>
```

> **تقييم الحل وملاحظة فنية:**
> بنية توافقية مثالية؛ توفير مصادر صوتية متعددة (mp3, ogg, wav) يضمن استمرارية تشغيل الصوت بسلاسة عبر جميع المتصفحات والمنصات.

---

## التكليف 04

![التكليف 04](./images/assignment-04.png)

**ملف الحل:** [`assignment-04.html`](./assignment-04.html)

```html
 <hr>
 <video controls autoplay muted loop poster="poster.jpg" width="400">
  
  <source src="video.mp4" type="video/mp4">
  <source src="video.webm" type="video/webm">
  <source src="video.ogg" type="video/ogg">

  <track src="subtitles.vtt" kind="subtitles" srclang="en" label="English" default>
  <track src="subtitles-ar.vtt" kind="subtitles" srclang="ar" label="Arabic">

  Your browser does not support the video tag.

 </video>
```

> **تقييم الحل وملاحظة فنية:**
> ملاحظة ذكية جداً منك بإضافة سمة `muted` بجانب `autoplay`؛ لأن المتصفحات الحديثة تمنع منعاً باتاً تشغيل أي فيديو تلقائياً بصوت لحماية المستخدم، وتضمين وسوم الترجمة `<track>` يعزز معايير الوصولية الرقمية.

---
