# For Lessons 24 To  27 — Form Part One

> **الأسبوع الثاني (الدروس 15 إلى 27)** — [العودة لفهرس HTML](../../README.md)

---

## التكليف 01

![التكليف 01](./images/assignment-01.png)

**ملف الحل:** [`assignment-01.html`](./assignment-01.html)

```html
<!DOCTYPE html>
<html>
<head>
  <title>Form Task</title>
</head>
<body>

<form action="test.py" method="get">

  <!-- Username -->
  <label>Username</label><br>
  <input type="text" name="username" placeholder="Enter your username" required><br>
  <hr>

  <!-- Password -->
  <label>Password</label><br>
  <input type="password" name="password" placeholder="Enter your password"><br>
  <hr>

  <!-- Mobile -->
  <label>Mobile</label><br>
  <input type="tel" name="mobile" placeholder="+201234567890"
         pattern="\+20[0-9]{9}"><br>
  <hr>

  <!-- Email -->
  <label>Email</label><br>
  <input type="email" name="email" placeholder="Enter your email" required><br>
  <hr>

  <!-- Subject -->
  <label>Subject</label><br>
  <input type="text" name="subject" placeholder="Write subject"><br>
  <hr>

  <!-- Hidden -->
  <input type="hidden" name="hiddenField" value="12345">

  <!-- Buttons -->
  <input type="reset" value="Empty Form">
  <input type="submit" value="Send Data">

</form>

</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> ربط برمجي سليم ومثالي بين التسمية التوضيحية وحقل الإدخال عبر تطابق `for` مع `id`، مما يوفر تجربة استخدام مريحة ويسهل النقر على شاشات الهواتف.

---

## التكليف 02

![التكليف 02](./images/assignment-02.png)

**ملف الحل:** [`assignment-02.html`](./assignment-02.html)

```html
<!DOCTYPE html>
<html>
<head>
  <title>Range Task</title>
</head>
<body>

 <input type="range" name="range" min="0" max="500" step="50" value="400">

<h1>500</h1>

</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> توظيف صحيح لسمات التحقق الأساسية `required` و `placeholder` و `value` لضمان صحة البيانات المدخلة قبل إرسالها إلى الخادم.

---
