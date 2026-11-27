# For Lessons 15 To 18 — Table, Div

> **الأسبوع الثاني (الدروس 15 إلى 27)** — [العودة لفهرس HTML](../../README.md)

---

## التكليف 01

![التكليف 01](./images/assignment-01.png)

**ملف الحل:** [`assignment-01.html`](./assignment-01.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Document</title>
</head>
<body>
          <table width="100%" border="1" >
          <caption>Members Data</caption>
          <thead>
            <tr>
              <th>Group</th>
              <th>Avatar</th>
              <th>Name</th>
              <th>Email</th>
              <th>Character</th>
              <th>profile</th>
            </tr>
          </thead>
          <tbody>
            <!-- Ninja Group -->
            <tr>
              <td rowspan="2">Ninja</td>
              <td><img src="https://placehold.co/40x40" width="40" height="40"></td>
              <td>Ahmed <br> hamdy</td>
              <td>
                o1@nn.sa
                <hr>
                o2@nn.sa
              </td>
              <td>&copy;</td>
              <td><a href="#" target="_blank">Profile</a></td>
            </tr>


            <tr>
              <td><img src="https://placehold.co/40x40" width="40" height="40"></td>
              <td>Mohamed<br>Hamdy</td>
              <td>s@nn.sa</td>
              <td>&trade;</td>
              <td><a href="#" target="_blank">Profile</a></td>
            </tr>
            <!-- Monsters Group -->
            <tr>
              <td>Monsters</td>
              <td><img src="https://placehold.co/40x40" width="40" height="40"></td>
              <td>Hamdy<br>Ibrahim</td>
              <td>m@nn.sa</td>
              <td>&reg;</td>
              <td><a href="#" target="_blank">Profile</a></td>
            </tr>
          </tbody>
          <tfoot>
            <tr>
              <!-- دمج بين خليتين  تاخد مكان اتنين -->
              <td colspan="5">Total Members</td>
              <td>3</td>
            </tr>
          </tfoot>
        </table>
  
</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> تقسيم هيكلي سليم لخلايا الجدول وصفوفه يلتزم بأصول الجداول الدلالية للبيانات.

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
  <title>Document</title>
</head>
<body>
  <!-- 
  cellpadding => المسافة جوا الخلية بين المحتوى (النص) وحدود الخلية     بيبعد الكلام عن الحواف من الداخل
  cellspacing => المسافة بين الخلايا وبعضها    مسافة خارجية بين كل خلية والتانية
   -->
          <table  border="1" cellpadding="10" cellspacing="0" width="50%">
          <caption>Table Caption</caption>
          <thead>
            <tr>
              <th>Date</th>
              <th>Name</th>
              <th>Points</th>
            </tr>
          </thead>

          <tbody>
            <tr>
              <td rowspan="4">Month</td>
              <td>Osama Mohamed</td>
              <td>100</td>
              </tr>

            <tr>
              <td>Mohamed Hamdy</td>
              <td>100</td>
            </tr>

            <tr>
              <td>Sayed Mohamed</td>
              <td>100</td>
            </tr>

            <tr>
              <td>Ahmed Mohamed</td>
              <td>100</td>
            </tr>
          </tbody>
        </table>
  
</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> دمج رياضي وهندسي للخلايا في غاية الدقة باستخدام `rowspan="2"` و `rowspan="4"` و `colspan="5"`! ملاحظة للمستقبل: سمات `cellpadding` و `cellspacing` أصبحت مهملة في HTML5 الحديث، وبديلها القياسي في CSS هو `border-spacing` و `padding` على الخلايا.

---

## التكليف 03

![التكليف 03](./images/assignment-03.png)

**ملف الحل:** [`assignment-03.html`](./assignment-03.html)

```html
<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Document</title>
</head>
<body>
          <table  border="1"  width="50%" cellpadding="10" cellspacing="2">
          <caption>Complex Table</caption>
          <thead>
            <tr>
              <th>Year</th>
              <th>Group</th>
              <th>Language</th>
              <th>Done</th>
              <th>Passed</th>
            </tr>
          </thead>

          <tbody>
            <tr>
              <td rowspan="5">2022</td>
              <td rowspan="2">Elzero</td>
              <td >Html</td>
              <td colspan="2">Yes</td>
              </tr>

            <tr>
              <td>CSS</td>
              <td colspan="2">Yes</td>
            </tr>

            <tr>
              <td rowspan="3">Heroes</td>
              <td>JS</td>
              <td>Yes</td>
              <td>No</td>
            </tr>
            
            <tr>
              <td>PHP</td>
              <td colspan="2">Yes</td>
            </tr>
            <tr>
              <td>Python</td>
              <td>No</td>
              <td>No</td>
            </tr>
          </tbody>
        </table>
  
</body>
</html>
```

> **تقييم الحل وملاحظة فنية:**
> جدول متكامل احترافي يضم `<caption>` و `<thead>` و `<tbody>` و `<tfoot>` مع دمج الخلايا، ويعبر عن أفضل الممارسات في عرض التقارير المالية والبيانات المجدولة.

---
