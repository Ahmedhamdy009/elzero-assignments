# Week 02 — Lessons 09 To 15 (Variables)

> **الأسبوع الثاني — الدروس 09 إلى 15 — المتغيرات** — [العودة لفهرس C++](../README.md)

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
  // Write Your Code Here
  int age=40;
  int period=10;

  // Do Not Edit The Next 2 Lines
  cout << "My Age Is: " << age << "\n";
  cout << period << " Years Ago My Age Was: " << age - period << "\n";
  cout<<"After 10 Years My Age Will Be: 50";
  // Add The Third Line Below

  return 0;
}
```

---

### التكليف 02 — ✅ محلول

**صورة التكليف:**

![التكليف 02](./assignment-02/question.png)

**الحل** — [`solution.cpp`](./assignment-02/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  int a,b,c;
  // Write Your One Line Code Here

  // Do Not Edit Below
  a = 10, b = 20, c = 70;
  cout << "Sum Of All Number Is: " << a + b + c;
  return 0;
}
```

---

### التكليف 03 — ✅ محلول

**صورة التكليف:**

![التكليف 03](./assignment-03/question.png)

**الحل** — [`solution.cpp`](./assignment-03/solution.cpp)

```cpp
/*
  name        [ Valid ]   [ Good Practice ]
  => Reason: اسم واضح على قواعد التسمية.

  NAME        [ Valid ]   [ Bad Practice ]
  => Reason: كتابة المتغيرات كلها Capital غير شائعة وتستخدم عادة للثوابت.

  1name       [ Not Valid ]
  => Reason: لا يمكن أن يبدأ اسم المتغير برقم.

  __name      [ Valid ]   [ Bad Practice ]
  => Reason: الأسماء التي تبدأ بـ __ حجز خاص للمترجم (Compiler Reserved).

  name@name   [ Not Valid ]
  => Reason: الرمز @ غير مسموح به في أسماء المتغيرات.

  name10name  [ Valid ]   [ Good Practice ]
  => Reason: اسم صحيح يبدأ بحرف ويحتوي أرقام فقط داخل الاسم.

  name!name   [ Not Valid ]
  => Reason: علامة ! غير مسموح بها في أسماء المتغيرات.

  first_NAME  [ Valid ]   [ Bad Practice ]
  => Reason: خلط غير متناسق بين الحروف الكبيرة والصغيرة.

  first_name  [ Valid ]   [ Good Practice ]
  => Reason: أسلوب تسمية واضح ومقبول جدًا (snake_case).

  firstName   [ Valid ]   [ Good Practice ]
  => Reason: أسلوب تسمية شائع في البرمجة (camelCase).

  first name  [ Not Valid ]
  => Reason: لا يمكن استخدام مسافة داخل اسم المتغير.

  fn          [ Valid ]   [ Bad Practice ]
  => Reason: اسم قصير وغير وصفي ولا يدل على معناه.

  public      [ Not Valid ]
  => Reason: كلمة محجوزة في C++ ولا يمكن استخدامها كمتغير.

  Public      [ Valid ]   [ Bad Practice ]
  => Reason: يبدأ بحرف كبير بدون سبب واضح والاسم غير وصفي.
*/
```

---

### التكليف 04 — ✅ محلول

**صورة التكليف:**

![التكليف 04](./assignment-04/question.png)

**الحل** — [`solution.cpp`](./assignment-04/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Write my_text Variable Content Here
  string my_text = "============\n== Elzero ==\n============\n";

  // Do Not Edit Below
  cout << my_text;
  return 0;
}
```

---

### التكليف 05 — ✅ محلول

**صورة التكليف:**

![التكليف 05](./assignment-05/question.png)

**الحل** — [`solution.cpp`](./assignment-05/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Do Not Edit Below
  int a, b, c = 100;
  a=100;
  b=100;
  c=100;
  // Add Your Code Here


  // Do Not Edit Below
  cout << a + b + c; // 300
  return 0;
}
```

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
  // Do Not Edit Below
  int a = 210, b = -50, c = -40;

  // Write Your cout Code Here
  cout<<a-b-c;
  return 0;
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

int num = 100;

int read()
{
  int num = 50;
  return 0;
}

int play()
{
  int num = 200;
  read();
  cout << num<<endl; // هنا هيطبع 200 الي في المتغير عادي
  cout << ::num;// هنا يطبع 100 عشان هيرجع للاصل
  return 0;
}

int main()
{
  play();
  return 0;
}
```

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
  // Edit Here To Fix The Error
  int current_year;
  int birth_year;

  // Do Not Edit Here
  current_year = 2022;
  birth_year = 1982;
  int age_in_years = current_year - birth_year;
  cout << age_in_years;
  return 0;
}
```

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
  // Write Your Code Here
  int num;
  num =10;
  cout<<num*num;
  return 0;
  // Needed Output 100
}
```

---

### التكليف 10 — ✅ محلول

**صورة التكليف:**

![التكليف 10](./assignment-10/question.png)

**الحل** — [`solution.cpp`](./assignment-10/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  // Write Your Code Here
  int number1 ;
  int number2 ;
  cout<<"number one : ";
  cin>>number1;
  cout<<"number two : ";
  cin>>number2 ;
  cout<<"Result :"<<number1*number2;

  // Number One => 10
  // Number Two => 100
  // Needed Output 1000 [10 * 100]
  return 0;
}
```

---

### التكليف 11 — ✅ محلول

**صورة التكليف:**

![التكليف 11](./assignment-11/question.png)

**الحل** — [`solution.cpp`](./assignment-11/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
  cout << "Bello\\nHello Elzeroo\n";
  cout << " Web Schoolll\\n\n";
  cout << " I Love\\n Programming\n";
  cout << " Too Much\t";
  cout << " Specially C++\n";

  return 0;
}
```

---
