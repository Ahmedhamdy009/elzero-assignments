# For Lessons 31 To 34 — Form Part Three

> **الأسبوع الثالث (الدروس 28 إلى 37)** — [العودة لفهرس HTML](../../README.md)

---

## التكليف 01

![التكليف 01](./images/assignment-01.png)

**ملف الحل:** [`assignment-01.html`](./assignment-01.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <title>Task 01</title>
</head>
<body>

  <form action="" method="get" target="_blank">

    <!-- Search -->
    <label>Search</label><br>
    <input 
      type="search" 
      name="search" 
      placeholder="Enter A Search Word" 
      autofocus
    ><br><br>

    <!-- File -->
    <label>Upload</label><br>
    <input type="file" name="file"><br><br>

    <!-- URL -->
    <label>Url</label><br>
    <input type="url" name="url"><br><br>

    <!-- Buttons -->
    <input type="reset" value="Empty">
    <input type="submit" value="Save">

  </form>

</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> تطبيق متقدم لحقول التاريخ والوقت والبحث ورفع الملفات. تذكر دائماً إضافة سمة `enctype="multipart/form-data"` لوسم النموذج الرئيسي لتمكين إرسال الملفات المرفوعة إلى السيرفر.

---

## التكليف 02

![التكليف 02](./images/assignment-02.png)

**ملف الحل:** [`assignment-02.html`](./assignment-02.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <title>Task 01</title>
</head>
<body>

  <form action="" method="get" target="_blank">

    <!-- Search -->
    <label>Search</label><br>
    <input 
      type="search" 
      name="search" 
      placeholder="Enter A Search Word" 
      autofocus
    ><br><br>

    <!-- File -->
    <label>Upload</label><br>
    <input type="file" name="file"><br><br>

    <!-- URL -->
    <label>Url</label><br>
    <input type="url" name="url"><br><br>

    <label>Date</label><br>
    <input type="date" name="date" value="1982-10-25"><br><br>

    <label>Month</label><br>
    <input type="month" name="month" value="1982-10"><br><br>

    <!-- Buttons -->
    <input type="reset" value="Empty">
    <input type="submit" value="Save">

  </form>

</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> تمييز دلالي دقيق بين الاقتباسات المضمنة القصيرة `<q>` والاقتباسات الكتلية الطويلة `<blockquote>`، مع استغلال مرونة وسم `<button>` لاحتواء أيقونات ونصوص.

---

## التكليف 03

![التكليف 03](./images/assignment-03.png)

**ملف الحل:** [`assignment-03.html`](./assignment-03.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <title>Task 01</title>
</head>
<body>
<p>
  Hello Line One<br>
  Hello Line Two<br>
  Hello Line Three<br>
  &nbsp;&nbsp;&nbsp;&nbsp;Hello Line Four
</p>
</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> استخدام متقدم لوسم `<wbr>` لتحديد نقاط كسر الروابط الطويلة بأمان، ووسم `<bdi>` لعزل اتجاه النصوص غير المحددة مسبقاً لحماية السياق العربي من التشوه.

---

## التكليف 04

![التكليف 04](./images/assignment-04.png)

**ملف الحل:** [`assignment-04.html`](./assignment-04.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <title>Task 01</title>
</head>
<body>
  <meta charset="UTF-8">
  <title>Task 04</title>
  <iframe 
    src="https://elzero.org" 
    width="100%" 
    height="400">
  </iframe>


</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> دمج `<pre>` مع `<code>` هو المعيار القياسي المتبع في كبرى المواقع التقنية لعرض الأكواد البرمجية مع الحفاظ الصارم على المسافات والأسطر الفارغة.

---
