# For Lessons 11 To 14 — Link, Image, List

> **الأسبوع الأول (الدروس 01 إلى 14)** — [العودة لفهرس HTML](../../README.md)

---

## التكليف 01

![التكليف 01](./images/assignment-01.png)

**ملف الحل:** [`assignment-01.html`](./assignment-01.html)

```html
<!doctype html>
<html lang="en">
  <head>
    <meta charset="UTF-8" />
    <meta name="viewport" content="width=device-width, initial-scale=1.0" />
    <title>My First Page</title>
    <meta name="description" content="This is Description For My First Page" />
    <style></style>
    <script></script>
    <link rel="stylesheet" href="style.css" />
  </head>
  <body>
      <h1>My Info</h1>

  <p>My Name is: <b>Ahmed Hamdy</b></p>

  <p>I Am <strong>Available</strong> For Hire</p>

  <p>
    My Hour Old Price is <del>$10</del>
    And The New Price Is <mark>$30</mark>
  </p>

  <p>
    Visit My Website From This Link
    <a href="https://elzero.org" target="_blank">Elzero Academy</a>
  </p>

  <hr>

  <h2>Here Is Some Of My Clients</h2>

  <!-- مربعات بدل الصورة -->
  <div style="width:50px;height:50px;background:red;display:inline-block;"></div>
  <div style="width:50px;height:50px;background:blue;display:inline-block;"></div>
  <div style="width:50px;height:50px;background:green;display:inline-block;"></div>

  <hr>

  <h2>My Skills</h2>

  <ul>
    <li>HTML</li>
    <li>CSS</li>
    <li>
      JS
      <ul>
        <li>Vuejs</li>
        <li>Reactjs</li>
        <li>
          Angular
          <ol>
            <li>v4.0</li>
            <li>v5.0</li>
            <li>v6.0</li>
            <li>v7.0</li>
            <li>v8.0</li>
          </ol>
        </li>
        <li>Svelte</li>
      </ul>
    </li>
    <li>Python</li>
  </ul>

</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> توظيف بارع ومتقن لعناصر التنسيق المضمنة وإظهار القيمة السعرية القديمة المشطوبة عبر `<del>` والمحدثة بـ `<mark>`.

---

## التكليف 02

![التكليف 02](./images/assignment-02.png)

**ملف الحل:** [`assignment-02.html`](./assignment-02.html)

```html
<ul>
  <li>
    One
    <ol type="A" start="3">
      <li>C</li>
      <li>D</li>
      <li>E</li>
    </ol>
  </li>

  <li>
    Two
    <ol type="I" start="3">
      <li>3</li>
      <li>4</li>
      <li>5</li>
    </ol>
  </li>

  <li>
    Three
    <ol type="a" reversed>
      <li>d</li>
      <li>c</li>
      <li>b</li>
    </ol>
  </li>
</ul>
```

> **تقييم الحل وملاحظة فنية:**
> استخدام احترافي فائق لسمات الترقيم المتقدمة في القوائم المرتبة: `type="A" start="3"` للبدء من C، و `type="I"` للأرقام الرومانية، والترقيم العكسي بـ `reversed`!

---

## التكليف 03

![التكليف 03](./images/assignment-03.png)

**ملف الحل:** [`assignment-03.html`](./assignment-03.html)

```html
<!-- External Link -->
<a href="https://google.com" target="_blank">Google</a>

<!-- Internal Link -->
<a href="about.html">About Page</a>

<!-- Go To Section -->
<a href="#section1">Go To Section</a>

<h2 id="section1">Section 1</h2>

<!-- Email -->
<a href="mailto:example@gmail.com">Send Email</a>

<!-- Phone -->
<a href="tel:01000000000">Call Me</a>

<!-- Download -->
<a href="file.pdf" download>Download File</a>
```

> **تقييم الحل وملاحظة فنية:**
> مصفوفة روابط متكاملة وشاملة لكافة بروتوكولات الروابط في HTML5: الروابط الخارجية بتبويب جديد، والداخلية، وقفزات الـ Anchors، وروابط المراسلة `mailto:` والاتصال `tel:` والتنزيل المباشر `download`.

---

## التكليف 04

![التكليف 04](./images/assignment-04.png)

**ملف الحل:** [`assignment-04.html`](./assignment-04.html)

```html
<ul>
  <li>
    Learn Programming
    <ul>
      <li>Learn Computer Science</li>
      <li>Learn Database</li>
    </ul>
  </li>

  <li>
    Design
    <ul>
      <li>Learn Graphics</li>
      <li>Learn Sketching</li>
    </ul>
  </li>
</ul>
```

> **تقييم الحل وملاحظة فنية:**
> هيكلة دلالية ممتازة لقوائم التعريفات `<dl>` وتداخل القوائم النقطية بداخلها؛ وهو النموذج المعياري المتبع في بناء صفحات الأسئلة الشائعة (FAQ).

---
