# For Lessons 06 To 10 — Heading And Attributes

> **الأسبوع الأول (الدروس 01 إلى 14)** — [العودة لفهرس HTML](../../README.md)

---

## التكليف 01

![التكليف 01](./images/assignment-01.png)

**ملف الحل:** [`assignment-01.html`](./assignment-01.html)

```html
<!-- Type Question 1 Answer Below -->
"<!DOCTYPE html>"

<!-- Type Question 2 Answer Below -->
"Quirks Mode"

<!-- Type Question 3 Answer Below -->
"Yes"

<!-- Type Question 4 Answer Below -->
"Yes"

<!-- Type Question 5 Answer Below -->
"Headings"
```

> **تقييم الحل وملاحظة فنية:**
> إجابات دقيقة ونموذجية 100%. إدراكك لنمط التوافق القديم (Quirks Mode) يضمن كتابتك لسطر الـ Doctype دائماً لتفادي انهيار التنسيقات في المتصفحات المختلفة.

---

## التكليف 02

![التكليف 02](./images/assignment-02.png)

**ملف الحل:** [`assignment-02.txt`](./assignment-02.txt)

```text
No
```

> **ملاحظة فنية:**
> إجابة صحيحة، لا يُفضل تكرار وسم `<h1>` أكثر من مرة واحدة في الصفحة الواحدة للحفاظ على قوة الفهرسة لمحركات البحث (SEO).

---

## التكليف 03

![التكليف 03](./images/assignment-03.png)

**ملف الحل:** [`assignment-03.txt`](./assignment-03.txt)

```text
No
```

> **ملاحظة فنية:**
> إجابة صحيحة، القفز العشوائي بين مستويات العناوين يربك قارئات الشاشة ومحركات البحث؛ التدرج الهرمي (h1 ثم h2 ثم h3) هو المعيار القياسي.

---

## التكليف 04

![التكليف 04](./images/assignment-04.png)

**ملف الحل:** [`assignment-04.txt`](./assignment-04.txt)

```text
Yes
```

> **ملاحظة فنية:**
> إجابة صحيحة تماماً، حجم الخط يُضبط بـ CSS عبر `font-size`، بينما وظيفة وسم العنوان في HTML هي تحديد الأهمية الدلالية فقط.

---

## التكليف 05

![التكليف 05](./images/assignment-05.png)

**ملف الحل:** [`assignment-05.html`](./assignment-05.html)

```html
<!-- Type Answer Below -->
"title => Yes"
"href => No"
"src => No"
"hidden => Yes"
"charset => No"
"class => Yes"
"id => Yes"
"type => No"
```

> **تقييم الحل وملاحظة فنية:**
> تصنيف عبقري وصحيح 100%. التمييز بين السمات العامة المشتركة (Global) والسمات الحصرية المخصصة (Specific) لعناصر بعينها ركيزة أساسية لأي مطور محترف.

---

## التكليف 06

![التكليف 06](./images/assignment-06.png)

**ملف الحل:** [`assignment-06.html`](./assignment-06.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>My First Page </title>
    <meta name="description" content="This is Description For My First Page">
    <style></style>
    <script></script>
    <link rel="stylesheet" href="style.css">
</head>
<body>
 <!-- عنوان المتجر -->
  <h1>My Store</h1>

  <!-- وصف المتجر -->
  <p>This is my store, we sell amazing products</p>

  <!-- القسم الأول -->
  <h2>Electronics</h2>

  <h3>Product 1</h3>
  <p>Description of product 1</p>
  <hr>

  <h3>Product 2</h3>
  <p>Description of product 2</p>
  <hr>

  <h3>Product 3</h3>
  <p>Description of product 3</p>
  <hr>

  <!-- القسم الثاني -->
  <h2>Clothes</h2>

  <h3>Product 1</h3>
  <p>Description of product 1</p>
  <hr>

  <h3>Product 2</h3>
  <p>Description of product 2</p>
  <hr>

  <h3>Product 3</h3>
  <p>Description of product 3</p>
  <hr>
</body>
</html>

<hr> دا يستخدم للفصل بين الاشياء
```

> **تقييم الحل وملاحظة فنية:**
> تطبيق عملي واقعي ومثالي لهيكلة أقسام المتجر الإلكتروني بـ `<h1>` و `<h2>` و `<h3>` وتنسيقات النصوص، مع توزيع نظيف خالي من أي أخطاء تركيبية.

---

## التكليف 07

![التكليف 07](./images/assignment-07.png)

**ملف الحل:** [`assignment-07.html`](./assignment-07.html)

```html
<h1>My Page</h1>
<p>This Is My Page</p>
<p>This Is My First Work</p>

<h2>Section One</h2>
<p>This Is Section One</p>
```

> **ملاحظة فنية:**
> إجابة صحيحة، ورغم أن المتصفح غير حساس لحالة الأحرف، إلا أن معيار W3C القياسي يفرض كتابة كافة الوسوم والسمات بحروف صغيرة (lowercase) للتوحيد والنظافة.

---
