# Week 04 — Lessons 24 To 29 (Operators)

> **الأسبوع الرابع — الدروس 24 إلى 29 — المعاملات الحسابية والمنطقية** — [العودة لفهرس C++](../README.md)

---

### التكليف 01 — ✅ محلول

**صورة التكليف:**

![التكليف 01](./assignment-01/question.png)

**الحل** — [`solution.cpp`](./assignment-01/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  int num = 3;
  cout << num + num << "\n";                 // 6
  cout << num * num - num << "\n";           // 6
  cout << (num * num) - num << "\n";         // 6
  cout << (num * num / num) + num << "\n";   // 6
  cout << (num + num) - (num - num) << "\n"; // 6
  cout << (num % num) + (num + num) << "\n"; // 6//0+6
  cout << (num - num) + (num + num) << "\n"; // 6
}
```

---

### التكليف 02 — ✅ محلول

**صورة التكليف:**

![التكليف 02](./assignment-02/question.png)

**الحل — حل مثال حلو** — [`solution.cpp`](./assignment-02/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // 0 لان نوع int
  cout << 10 / 20 + 15 % 3 + 190 % 10 * 400 << "\n"; //0
  // حل اخر نبدا من الاخر!
  cout << 10 * 20 + 15 % 3 + 190 + 10 - 400 << "\n"; //0
}
```

---

### التكليف 03 — ✅ محلول

**صورة التكليف:**

![التكليف 03](./assignment-03/question.png)

**الحل — حل حلوة** — [`solution.cpp`](./assignment-03/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Do Not Edit
  int num = 3;

  /*
    Write Code Here
    Do Not Use num = 6 :)
  */
  num+=3;//num=num+3 =6
  //*num*=2
  // Do Not Edit
  cout << num << "\n"; // 6
}
```

---

### التكليف 04 — ✅ محلول

**صورة التكليف:**

![التكليف 04](./assignment-04/question.png)

**الحل — حل فكرة حلوة** — [`solution.cpp`](./assignment-04/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  cout << (int(10.5) * 5) + int(40.5 + 10.1) << "\n"; // 100
}
```

---

### التكليف 05 — ✅ محلول

**صورة التكليف:**

![التكليف 05](./assignment-05/question.png)

**الحل — حل فكرة** — [`solution.cpp`](./assignment-05/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Assign The Values
  //العمليات الحسابية تتعامل مع ال char ك integer*
  // char a = '\0';   // ASCII = 0
  // char b = 'd';    // ASCII = 100
  // char c = '\n';   // ASCII = 10
  //حل اخر!!
  char a = 'd';
  char b = '\n';
  char c = 'Z';


  // Do Not Edit
  cout << b * c + a << "\n"; // 1000
}
```

**ملاحظة مرفقة:**

![ملاحظة 05](./assignment-05/note.png)

---

### التكليف 06 — ✅ محلول

**صورة التكليف:**

![التكليف 06](./assignment-06/question.png)

**الحل** — [`solution.cpp`](./assignment-06/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  /*
    We Need To Use This Operators In Solutions
    - &&
    - >=
    - <=
    - >
    - <
    - ==
    - !
    - ||
  */

  int a = 10;
  int b = 25;
  int c = 15;

  cout << (a < b) << "\n";          // True
  cout << (c > a) << "\n";          // True
  cout << (a + c == b) << "\n";     // True
  cout << (c >= a) << "\n";         // True
  cout << (c <= b) << "\n";         // True
  cout << (b > a && b > c) << "\n"; // True
  cout << !(a == b) << "\n";        // True
  cout << (a < b || b > a) << "\n"; // True
}
```

---

### التكليف 07 — ✅ محلول

**صورة التكليف:**

![التكليف 07](./assignment-07/question.png)

**الحل** — [`solution.cpp`](./assignment-07/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  int a = 10;
  int b = 20;
  //هنسب 10 * عشان اعمل الباقي اخليها ضرب*
  //       30*30=900        100    10
  cout << ((a + b) * (a + b) + (a * a)) * a << "\n";    // 10000

  // للمساعدة //Hint For Help
  // cout << 10 + 5 * 20 << "\n";   // 5 * 20 = 100 + 10 = 110
  // cout << (10 + 5) * 20 << "\n"; // 10 + 5 = 15 * 20 = 300
}
```

---

### التكليف 08 — ⏳ قيد الحل

**صورة التكليف:**

![التكليف 08](./assignment-08/question.png)

> ⏳ **لم يُحل بعد** — أضف ملف `solution.cpp` داخل هذا المجلد وارفع التعديل ليتحدث التقدم والكود هنا تلقائياً.

---
