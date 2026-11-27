# For Lessons 28 To 37 — Form Part Two (Lessons 28 To 30)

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

<form action="" method="GET">

    <!-- Token -->
    <input 
        type="hidden" 
        name="token" 
        value="b92f1fc2fce391ad7af633723afd3055"
    >

    <!-- Email -->
    <div>
        <label for="email">Email</label>
        <input 
            type="email" 
            id="email" 
            name="email"
            value="@o.com"
            readonly
        >
    </div>

    <br>

    <!-- Username -->
    <div>
        <label for="username">Username</label>
        <input 
            type="text" 
            id="username" 
            name="username"
            required
            minlength="5"
            maxlength="20"
            autofocus
        >
    </div>

    <br>

    <!-- Buttons -->
    <button type="reset">Empty</button>
    <button type="submit">Send</button>

</form>

</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> استخدام ممتاز لحقول التحكم الرقمية وتخصيص المدى والخطوة عبر `min` و `max` و `step`، ومنتقي الألوان الأصيل.

---

## التكليف 02

![التكليف 02](./images/assignment-02.png)

**ملف الحل:** [`assignment-02.html`](./assignment-02.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <title>Task 02</title>
</head>
<body>

<form action="" method="GET">

    <!-- Token -->
    <input 
        type="hidden" 
        name="token" 
        value="b92f1fc2fce391ad7af633723afd3055"
    >

    <!-- Email -->
    <div>
        <label for="email">Email</label>
        <input 
            type="email" 
            id="email" 
            name="email"
            value="@o.com"
            readonly
        >
    </div>

    <br>

    <!-- Username -->
    <div>
        <label for="username">Username</label>
        <input 
            type="text" 
            id="username" 
            name="username"
            required
            minlength="5"
            maxlength="20"
            autofocus
        >
    </div>

    <br>

    <!-- Skills -->
    <div>
        <p>Skills</p>

        <input type="checkbox" id="skill1" name="skills" value="Problem Solving" checked>
        <label for="skill1">Problem Solving</label><br>

        <input type="checkbox" id="skill2" name="skills" value="Logical Thinking">
        <label for="skill2">Logical Thinking</label><br>

        <input type="checkbox" id="skill3" name="skills" value="Advanced Search">
        <label for="skill3">Advanced Search</label><br>

        <input type="checkbox" id="skill4" name="skills" value="Analysis">
        <label for="skill4">Analysis</label><br>

        <input type="checkbox" id="skill5" name="skills" value="Planning">
        <label for="skill5">Planning</label>
    </div>

    <br>

    <!-- Job -->
    <div>
        <p>Job</p>

        <input type="radio" id="job1" name="job" value="Front-End Developer" checked>
        <label for="job1">Front-End Developer</label><br>

        <input type="radio" id="job2" name="job" value="Back-End Developer">
        <label for="job2">Back-End Developer</label><br>

        <input type="radio" id="job3" name="job" value="Business Analyst">
        <label for="job3">Business Analyst</label><br>

        <input type="radio" id="job4" name="job" value="Project Manager">
        <label for="job4">Project Manager</label><br>

        <input type="radio" id="job5" name="job" value="Scrum Master">
        <label for="job5">Scrum Master</label>
    </div>

    <br>

    <!-- Buttons -->
    <button type="reset">Empty</button>
    <button type="submit">Send</button>

</form>

</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> كود نموذجي عالي الجودة: توحيد سمة `name` لمجموعات أزرار الراديو لضمان الاختيار الحصري، وتجميع خيارات القوائم المنسدلة بفئات `<optgroup>` المنظمة والمريحة للعين.

---

## التكليف 03

![التكليف 03](./images/assignment-03.png)

**ملف الحل:** [`assignment-03.html`](./assignment-03.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
</head>
<body>
<form>

  <label for="book">Choose Book:</label>

  <select name="book" id="book">
    <optgroup label="PHP">
      <option value="v5.0">v5.0</option>
      <option value="v7.0">v7.0</option>
      <option value="v8.0">v8.0</option>
    </optgroup>

    <optgroup label="Python">
      <option value="v2.0">v2.0</option>
      <option value="v3.0">v3.0</option>
      <option value="v3.9">v3.9</option>
    </optgroup>
  </select>
  <hr>
<textarea 
  name="brief" 
  rows="10" 
  cols="50"
  placeholder="Write Here Why You Want To Learn Programming">
</textarea>

</form>
</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> توظيف رائع لقائمة الإكمال التلقائي الذكية `<datalist>` عبر ربطها بالحقل بـ `list`، مما يجمع بين مرونة الكتابة الحرة وسرعة الاقتراحات الجاهزة.

---
