# For Lessons 01 To 05 — Elements And Comments

> **الأسبوع الأول (الدروس 01 إلى 14)** — [العودة لفهرس HTML](../../README.md)

---

## التكليف 01

![التكليف 01](./images/assignment-01.png)

**ملف الحل:** [`assignment-01.txt`](./assignment-01.txt)

```text
HTML = HyperText Markup Language
```

> **تقييم الحل وملاحظة فنية:**
> حلك صحيح 100% ومباشر. لغة توصيف النص الفائق (HyperText Markup Language) تعني القدرة على ربط النصوص والوسائط ببعضها عبر شبكة الويب بواسطة الروابط والوسوم (Markup Tags).

---

## التكليف 02

![التكليف 02](./images/assignment-02.png)

**ملف الحل:** [`assignment-02.html`](./assignment-02.html)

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
    This is My First Page
</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> كودك سليم ومثالي ومطابق لأفضل الممارسات. ملاحظة متقدمة: يُفضل في بيئات العمل الحقيقية وضع وسوم `<script>` قبل إغلاق `</body>` أو إضافة سمة `defer` للوسم في الرأس حتى لا يتعطل تحميل وتصيير شجرة الـ DOM أثناء جلب ملف الجافاسكريبت.

---

## التكليف 03

![التكليف 03](./images/assignment-03.png)

**ملف الحل:** [`assignment-03.html`](./assignment-03.html)

```html
<!--
Question 01 => No
Question 02 => Yes
Question 03 => No
Question 04 =>  No
-->
```

> **تقييم الحل وملاحظة فنية:**
> إجاباتك صحيحة 100% وتدل على استيعاب دقيق لقواعد التداخل السليم (Nesting) وحتمية وجود وسوم الـ `<html>` والـ `<body>` في المستند.

---

## التكليف 04

![التكليف 04](./images/assignment-04.png)

**ملف الحل:** [`assignment-04.html`](./assignment-04.html)

```html
<head>

  <!--
  Meta Tag For Defining Character Encoding
  Used To Support Arabic And Special Characters
  -->
  <meta charset="UTF-8">

  <!--
  Meta Tag For Responsive Design
  Makes The Page Fit All Screen Sizes (Mobile, Tablet, Desktop)
  -->
  <meta name="viewport" content="width=device-width, initial-scale=1.0">

  <!--
  Meta Tag For Page Description
  Used By Search Engines Like Google To Describe The Page
  -->
  <meta name="description" content="This is My Website Description">

  <!--
  Meta Tag For Author Name
  Defines The Author Of The Page
  -->
  <meta name="author" content="Ahmed">

</head>
```

> **تقييم الحل وملاحظة فنية:**
> ممتاز للغاية مع وضع تعليقات شرح احترافية لكل وسم. استخدامك لترميز `UTF-8` وإضافة `name="author"` دقيق ومطابق لمعايير منظمة W3C.

---
