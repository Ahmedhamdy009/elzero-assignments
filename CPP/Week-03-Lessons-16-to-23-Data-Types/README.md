# Week 03 — Lessons 16 To 23 (Data Types)

> **الأسبوع الثالث — الدروس 16 إلى 23 (أنواع البيانات)** — [العودة لفهرس C++](../README.md)

---

### التكليف 01 — ✅ محلول

**صورة التكليف:**

![التكليف 01](./assignment-01/question.png)

**الحل** — [`solution.cpp`](./assignment-01/solution.cpp)

```cpp
// Example
#include <iostream>
using namespace std;

int main()
{
  cout << false << " // bool => Boolean\n";
  cout << 'a'   << " // char\n";
  cout << '9'   << " // char\n";
  cout << 9     << " // integer\n";
  cout << true  << " // bool => Boolean\n";
  cout << 100   << " // integer\n";
  cout << -10   << " // double\n";
  cout << 0     << " // integer\n";
  cout << false << " // bool => Boolean\n";
  cout << 10.9f << " // float\n";

  return 0;
}
```

---

### التكليف 02 — ✅ محلول

**صورة التكليف:**

![التكليف 02](./assignment-02/question.png)

**الحل** — [`solution.cpp`](./assignment-02/solution.cpp)

```cpp
// Example
#include <iostream>
using namespace std;

int main()
{
  double salary = 5000.98;
  cout<<sizeof(salary)<<endl;
  // 8 Bytes
  cout<<sizeof(salary)*8;
  //8*8=16
}
```

---

### التكليف 03 — ✅ محلول

**صورة التكليف:**

![التكليف 03](./assignment-03/question.png)

**الحل** — [`solution.cpp`](./assignment-03/solution.cpp)

```cpp
// Output Needed
// "Maximum Integer Number Is => 2147483647"
// "Minimum Integer Number Is => -2147483648"
// "Maximum Short Integer Number Is => 32767"
// "Minimum Short Integer Number Is => -32768"

#include <iostream>
using namespace std;

int main()
{
  int maxInt = 2147483647;
  int minInt = -2147483648;

  short maxShort = 32767;
  short minShort = -32768;

  cout << "Maximum Integer Number Is => " << maxInt << endl;
  cout << "Minimum Integer Number Is => " << minInt << endl;
  cout << "Maximum Short Integer Number Is => " << maxShort << endl;
  cout << "Minimum Short Integer Number Is => " << minShort << endl;

  return 0;
}
```

---

### التكليف 04 — ✅ محلول

**صورة التكليف:**

![التكليف 04](./assignment-04/question.png)

**الحل — حل فهم** — [`solution.cpp`](./assignment-04/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Edit Line To Make 8 Become 4
  cout << sizeof(10.5f + 5 + 20.5f + 10) << "\n"; // 8
  return 0;
  // هنا هيطلع 4 لانه لما ضفت f هو بياخد لاكبر رقم معمول صح*
}
```

---

### التكليف 05 — ✅ محلول

**صورة التكليف:**

![التكليف 05](./assignment-05/question.png)

**الحل** — [`solution.cpp`](./assignment-05/solution.cpp)

```cpp
// Output Needed
// "ASCII Value of ~ Is 126"
// "ASCII Value of & Is 38"
// "ASCII Value of % Is 37"
// "ASCII Value of A Is 65"
#include <iostream>
using namespace std;

int main()
{
  char a = '~';
  char b = '&';
  char c = '%';
  char d = 'A';
  cout<<"ASCII Value of "<<a<<" is "<<int(a)<<endl;
  cout<<"ASCII Value of "<<b<<" is "<<int(b)<<endl;
  cout<<"ASCII Value of "<<c<<" is "<<int(c)<<endl;
  cout<<"ASCII Value of "<<d<<" is "<<int(d)<<endl;
}
```

**ملاحظة مرفقة (ملحوظة):**

![ملحوظة](./assignment-05/note.png)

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
  int a = 69;
  int b = 108;
  int c = 122;
  int d = 101;
  int e = 114;
  int f = 111;

  cout << "Character Of This ASCII Value " << a << " Is " << char(a) << endl;
  cout << "Character Of This ASCII Value " << b << " Is " << char(b) << endl;
  cout << "Character Of This ASCII Value " << c << " Is " << char(c) << endl;
  cout << "Character Of This ASCII Value " << d << " Is " << char(d) << endl;
  cout << "Character Of This ASCII Value " << e << " Is " << char(e) << endl;
  cout << "Character Of This ASCII Value " << f << " Is " << char(f) << endl;

  // طباعة كلمة Elzero من نفس المتغيرات
  cout << char(a) << char(b) << char(c) << char(d) << char(e) << char(f);

  return 0;
}
```

**ملاحظة مرفقة (ملحوظة):**

![ملحوظة](./assignment-06/note.png)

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
  int a = 1;
  int b = 13;
  int c = 17;
  int d = 70;

  // cout<<char(d)-char(a);// * لانه كدا هيطبع ال int مش الحرف */
  cout<<char(d-a);//E
  cout<<char(d+c);//W
  cout<<char(d+b);//S
  // Output Needed
  //"EWS"

  return 0;
}
```

📎 **مستند مرجعي مرفق:** [ملحوظة مهمة عن جمع الأحرف والأرقام (ASCII & int)](./notes/char-and-int-addition.md)

---

### التكليف 08 — ✅ محلول

**صورة التكليف:**

![التكليف 08](./assignment-08/question.png)

**الحل** — [`solution.cpp`](./assignment-08/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Edit Anything Except Values
  //!short 2bytes
  //!long 4bytes
  //!long long 8bytes
  //!long double 16bytes //12
  short a = 100;
  long long b = 15001500;
  long double c = 100.54565746;// دي هتطلع 12 لان الناتج هنا يعتمد على الكمبيلر *

  // Do Not Edit
  cout << sizeof(a) << " Bytes\n"; // 2 Bytes
  cout << sizeof(b) << " Bytes\n"; // 8 Bytes
  cout << sizeof(c) << " Bytes\n"; // 16 Bytes
}
```

📎 **مستند مرجعي مرفق:** [أهم أنواع البيانات المستخدمة في C++](./notes/important-datatypes-cpp.md)

---

### التكليف 09 — ✅ محلول

**صورة التكليف:**

![التكليف 09](./assignment-09/question.png)

**الحل** — [`solution.cpp`](./assignment-09/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Edit Anything Except Values
  unsigned int a = 100;
  int b = -100;// !unsigned int b = -100 لا تقبل السالب unsigned
  short c = 100;
  double d = 500.55;

  // Do Not Edit
  cout << a << "\n"; // 100
  cout << b << "\n"; // -100
  cout << c << "\n"; // 100
  cout << d << "\n"; // 500.55
}
```

📎 **مستند مرجعي مرفق:** [جدول ASCII الكامل](./notes/full-ascii-table.md)

---

### التكليف 10 — ✅ محلول

**صورة التكليف:**

![التكليف 10](./assignment-10/question.png)

**الحل — حل مهم + ملحوظة** — [`solution.cpp`](./assignment-10/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Add Type Alias Here
  using lli =long long int;//الطريقة الاولى
  typedef long long lli;//الطريقة الثانية
  // Do Not Edit
  lli num = 150050005; // This Is Long Long Int
  cout << num << "\n"; // 150050005
}
```

---

### التكليف 11 — ✅ محلول

**صورة التكليف:**

![التكليف 11](./assignment-11/question.png)

**الحل — حل حلوة ويها خدعة** — [`solution.cpp`](./assignment-11/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Do Not Edit Here
  short int a = 100;
  float b = 98.5f;
  double c = 1.7;

  // Edit This Line And Use Type Casting To Get The Output
  cout << a + int(b + c) << "\n"; // 200
}
```

---

### التكليف 12 — ✅ محلول

**صورة التكليف:**

![التكليف 12](./assignment-12/question.png)

**الحل — حل فيه فكرة** — [`solution.cpp`](./assignment-12/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Do Not Edit Here
  short a = 1000;
  int b = 10000;
  long double c = 5.560000505012;//Long double //16byt

  // Change ??? To Something Else To Get The Output
  cout << sizeof(long double ) - sizeof(int) << "\n"; // 12 !لكن يختلف حسب الكمبيلر وهتكون 12-4
  cout << sizeof(long double ) + sizeof(int) << "\n"; //20 !برضو يختلف حسب الكمبيلر هنا هيعمل 12+4
  cout << sizeof(short ) * sizeof(long double) << "\n"; //32 !وهنا نفس الكلام 2*16
  cout << a * int(c) << "\n"; // 5000
  //*هنا لازم يحول قيمة ال c ل 5
  cout << char(sizeof(c) * (int)c) << "\n"; // # //* P=80//16*5
  // هنا برضو حسب الكمبيلر هيكون 12*5=60
  // لكن هو هنا عمل 16*5=80 عشان الكمبيلر يختلف
}
```

---
