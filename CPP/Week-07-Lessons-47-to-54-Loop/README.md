# Week 07 — Lessons 47 To 54 (Loop)

> **الأسبوع السابع — الدروس 47 إلى 54 — الحلقات التكرارية** — [العودة لفهرس C++](../README.md)

---

### التكليف 01 — ⏳ قيد الحل

**صورة التكليف:**

![التكليف 01](./assignment-01/question.png)

> ⏳ **لم يُحل بعد** — أضف ملف `solution.cpp` داخل هذا المجلد وارفع التعديل ليتحدث التقدم والكود هنا تلقائياً.

---

### التكليف 02 — ✅ محلول

**صورة التكليف:**

![التكليف 02](./assignment-02/question.png)

**الحل** — [`solution.cpp`](./assignment-02/solution.cpp)

```cpp
/*
التكليف 02

لديك الكود الخاص بحلقة For. قم بالتعديل عليه كما تريد، ما عدا سطر for.
المطلوب طباعة الأرقام من 2 إلى 8.

الكود المعطى:
for (;;) // <= Do Not Edit This Line
{
    cout << index << "\n"; // From 2 To 10
}

الناتج المطلوب:
2
3
4
5
6
7
8
*/

#include <iostream>
using namespace std;

int main()
{

    int i = 2;
    for (;;)
    {
        cout << i << "\n";
        i++;
        if (i > 8)
        {
            break;
        }
    }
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
التكليف 03

اكتب برنامجًا يقبل رقمين من المستخدم، واعتبرهما بداية ونهاية Range.
اطبع الأرقام الفردية الواقعة بين الرقمين فقط، ولا تطبع الرقمين نفسيهما.
إذا كان الرقم الأول أكبر من الثاني، اعكس ترتيب البداية والنهاية واطبع الأرقام تصاعديًا.
لا تطبع الأرقام الزوجية.

الأمثلة:
Number One: 1, Number Two: 9  ->  3, 5, 7
Number One: 2, Number Two: 15 ->  3, 5, 7, 9, 11, 13
Number One: 8, Number Two: 2  ->  3, 5, 7
*/

#include <iostream>
using namespace std;

int main()
{
    int NumberOne, NumberTwo;
    cin >> NumberOne >> NumberTwo;
    if (NumberOne > NumberTwo)
    {
        int Temp = NumberOne;
        NumberOne = NumberTwo;
        NumberTwo = Temp;
    }

    for (int i = NumberOne + 1; i < NumberTwo; i++)
    {
        if (i % 2 != 0)
        {
            cout << i << " ";
        }
    }

    return 0;
}
```

---

### التكليف 04 — ✅ محلول

**صورة التكليف:**

![التكليف 04](./assignment-04/question.png)

**الحل** — [`solution.cpp`](./assignment-04/solution.cpp)

```cpp
/*
التكليف 04

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
0
2
4
6
8
14
16
18
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    for (int i = 0; i < 20; i++)
    {
        if (i % 2 == 0 && i != 10 && i != 12)
        {
            cout << i << endl;
        }
    }
}

void PrintUsingWhileLoop()
{
    int j = 0;

    while (j < 20)
    {
        if (j % 2 == 0 && j != 10 && j != 12)
        {
            cout << j << endl;
        }
        j++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}
```

---

### التكليف 05 — ✅ محلول

**صورة التكليف:**

![التكليف 05](./assignment-05/question.png)

**الحل** — [`solution.cpp`](./assignment-05/solution.cpp)

```cpp
/*
التكليف 05

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
0
3
6
9
12
15
18
21
24
27
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    for (int i = 0; i < 28; i++)
    {
        if (i % 3 == 0)
        {
            cout << i << endl;
        }
    }
}

void PrintUsingWhileLoop()
{
    int j = 0;

    while (j < 28)
    {
        if (j % 3 == 0)
        {
            cout << j << endl;
        }
        j++;
    }
}

int main()
{
    cout << "For Loop :";
    PrintUsingForLoop();
    cout << endl;

    cout << "While Loop :";
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}
```

---

### التكليف 06 — ✅ محلول

**صورة التكليف:**

![التكليف 06](./assignment-06/question.png)

**الحل** — [`solution.cpp`](./assignment-06/solution.cpp)

```cpp
/*
التكليف 06

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
10
100
10000
100000000
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    long long number = 10;

    for (int i = 0; i < 4; i++)
    {
        cout << number << endl;

        if (i < 3)
        {
            number *= number;
        }
    }
}

void PrintUsingWhileLoop()
{
    long long number = 10;
    int count = 0;

    while (count < 4)
    {
        cout << number << endl;

        if (count < 3)
        {
            number *= number;
        }

        count++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}
```

---

### التكليف 07 — ✅ محلول

**صورة التكليف:**

![التكليف 07](./assignment-07/question.png)

**الحل** — [`solution.cpp`](./assignment-07/solution.cpp)

```cpp
/*
التكليف 07

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
2
4
8
16
32
64
128
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    long long number = 2;

    for (int i = 0; i < 7; i++)
    {
        cout << number << endl;

        number += number;
        // number *= 2;
    }
}

void PrintUsingWhileLoop()
{
    long long number = 2;
    int count = 0;

    while (count < 7)
    {
        cout << number << endl;

        number += number;
        // number *= number;

        count++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}
```

---

### التكليف 08 — ✅ محلول

**صورة التكليف:**

![التكليف 08](./assignment-08/question.png)

**الحل** — [`solution.cpp`](./assignment-08/solution.cpp)

```cpp
/*
التكليف 08

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
2
6
14
30
62
126
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    long long number = 2;

    for (int i = 0; i < 6; i++)
    {
        cout << number << endl;

        number += number + 2; // number = number * 2 + 2    // 2 + (2 + 2) = 6

        // number = number + (number + 2);
        // number = number * 2 + 2;
    }
}

void PrintUsingWhileLoop()
{
    long long number = 2;
    int count = 0;

    while (count < 6)
    {
        cout << number << endl;

        number += number + 2; // number = number * 2 + 2    // 2 + (2 + 2) = 6

        // number = number + (number + 2);
        // number = number * 2 + 2;

        count++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}
```

---

### التكليف 09 — ✅ محلول

**صورة التكليف:**

![التكليف 09](./assignment-09/question.png)

**الحل** — [`solution.cpp`](./assignment-09/solution.cpp)

```cpp
/*
التكليف 09

لدينا مصفوفة أسماء أصدقاء. استخدم حلقة For مرة وحلقة While مرة أخرى
لطباعة العنصر الثاني والعنصر الثالث فقط.

المصفوفة:
{"Ahmed", "Mohamed", "Sayed", "Gamal"}

الناتج المطلوب:
"Mohamed"
"Sayed"
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    string names[4] = {"Ahmed", "Mohamed", "Sayed", "Gamal"};

    for (int i = 1; i <= 2; i++)
    {
        cout << names[i] << endl;
    }
}

void PrintUsingWhileLoop()
{
    string names[4] = {"Ahmed", "Mohamed", "Sayed", "Gamal"};
    int i = 1;

    while (i <= 2)
    {
        cout << names[i] << endl;
        i++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}
```

---

### التكليف 10 — ✅ محلول

**صورة التكليف:**

![التكليف 10](./assignment-10/question.png)

**الحل** — [`solution.cpp`](./assignment-10/solution.cpp)

```cpp
/*
التكليف 10

لدينا مصفوفة أسماء أصدقاء. استخدم حلقة For مرة وحلقة While مرة أخرى
لطباعة الأسماء التي تبدأ بحرف A كبير فقط.

المصفوفة:
{"Ahmed", "Mohamed", "ameer", "Ashraf", "Amany"}

الناتج المطلوب:
"Ahmed"
"Ashraf"
"Amany"
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    string names[] = {"Ahmed", "Mohamed", "ameer", "Ashraf", "Amany"};
    int size = sizeof(names) / sizeof(names[0]); // 5 /1 = 5   size = 5

    for (int i = 0; i < size; i++)
    {
        if (names[i][0] == 'A')
        {
            cout << names[i] << endl;
        }
    }
}

void PrintUsingWhileLoop()
{
    string names[] = {"Ahmed", "Mohamed", "ameer", "Ashraf", "Amany"};
    int size = sizeof(names) / sizeof(names[0]); // 5 /1 = 5   size = 5
    int i = 0;

    while (i < size)
    {
        if (names[i][0] == 'A')
        {
            cout << names[i] << endl;
        }
        i++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}
```

---

### التكليف 11 — ✅ محلول

**صورة التكليف:**

![التكليف 11](./assignment-11/question.png)

**الحل** — [`solution.cpp`](./assignment-11/solution.cpp)

```cpp
/*
التكليف 11

لدينا مصفوفة أسماء أصدقاء. استخدم Loop لطباعة كل اسم بالشكل الموضح.
يمكن أن تتغير عناصر المصفوفة، لذلك اطبعها برمجيًا.

المصفوفة:
{"Ahmed", "Osama", "Ameer"}

شكل الناتج لكل اسم:
= Ahmed =
================
== A, h, m, e, d ==
================
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string names[] = {"Ahmed", "Osama", "Ameer"};
    int size = sizeof(names) / sizeof(names[0]);

    for (int i = 0; i < size; i++)
    {
        cout << "= " << names[i] << " =" << endl;
        cout << "================" << endl;
        cout << "== ";

        for (int j = 0; j < names[i].length(); j++)// 0 < 5 - 1     0 < 4 ....
        {
            cout << names[i][j];

            if (j < names[i].length() - 1) // 0 < 5 - 1     0 < 4 ....
            {
                cout << ", ";
            }
        }

        cout << " ==" << endl;
        cout << "================" << endl;
    }

    return 0;
}
```

---

### التكليف 12 — ✅ محلول

**صورة التكليف:**

![التكليف 12](./assignment-12/question.png)

**الحل** — [`solution.cpp`](./assignment-12/solution.cpp)

```cpp
/*
التكليف 12

افحص عناصر المصفوفة باستخدام Loop. اطبع الرقم الحالي فقط إذا كان
مجموعه مع نفسه يساوي الرقم الذي يليه في المصفوفة؛ وإلا فلا تطبعه.

المصفوفة:
{10, 20, 14, 28, 40, 80, 15, 30}

الناتج المطلوب:
10
14
40
15
*/

#include <iostream>
using namespace std;

int main()
{
    int numbers[] = {10, 20, 14, 28, 40, 80, 15, 30};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    for (int i = 0; i < size - 1; i++)
    {
        if (numbers[i] + numbers[i] == numbers[i + 1])
        {
            cout << numbers[i] << endl;
        }
    }

    return 0;
}
```

---

### التكليف 13 — ✅ محلول

**صورة التكليف:**

![التكليف 13](./assignment-13/question.png)

**الحل** — [`solution.cpp`](./assignment-13/solution.cpp)

```cpp
/*
التكليف 13

اطبع القيم التالية باستخدام Loop، ثم اطبعها مرة أخرى من دون الأرقام الزوجية.
كل قيمة في سطر منفصل.

الناتج الأول:
30
27
24
21
18
15
12
9
6
3

الناتج الثاني من دون الأرقام الزوجية:
27
21
15
9
3
*/

#include <iostream>
using namespace std;

void printAll()
{
    for (int number = 30; number >= 3; number -= 3)
    {
        cout << number << endl;
    }
}

void printOdd()
{
    for (int number = 30; number >= 3; number -= 3)
    {
        if (number % 2 != 0)
        {
            cout << number << endl;
        }
    }
}

int main()
{
    printAll();
    cout << endl;
    printOdd();

    return 0;
}
```

---

### التكليف 14 — ✅ محلول

**صورة التكليف:**

![التكليف 14](./assignment-14/question.png)

**الحل** — [`solution.cpp`](./assignment-14/solution.cpp)

```cpp
/*
التكليف 14

لديك المتغير num وقيمته 2. لا تعدّل الشرط الموجود داخل while.
اكتب الكود داخل الحلقة لطباعة الأرقام بنفس النمط المطلوب.

الكود المعطى:
int num = 2;
while (num < 520) {
     Your Code Here
}

الناتج المطلوب:
1
4
10
22
46
94
190
382
*/

#include <iostream>
using namespace std;

int main()
{
    int num = 2;

    while (num < 520)
    {
        cout << num / 2 << endl;
        num = num * 2 + 2;
    }

    return 0;
}
```

---

### التكليف 15 — ✅ محلول

**صورة التكليف:**

![التكليف 15](./assignment-15/question.png)

**الحل** — [`solution.cpp`](./assignment-15/solution.cpp)

```cpp
/*
التكليف 15

لديك المتغيران help_num و nums. استخدم Loop لطباعة كل رقم في nums
مجموعًا مع الرقم المقابل له من الجهة الأخرى: الأول مع الأخير، والثاني
مع ما قبله من النهاية، وهكذا. لا تستخدم أرقامًا ثابتة؛ استخدم المتغيرات.

القيم:
int help_num = 4;
int nums[] = {2, 4, 5, 6, 10};

الناتج المطلوب:
"2 + 10 = 12"
"4 + 6 = 10"
"5 + 5 = 10"
"6 + 4 = 10"
"10 + 2 = 12"
*/

#include <iostream>
using namespace std;

int main()
{
    int help_num = 4;
    int nums[] = {2, 4, 5, 6, 10};

    for (int i = 0; i <= help_num; i++)
    {
        cout << nums[i] << " + " << nums[help_num - i] << " = " << nums[i] + nums[help_num - i] << endl;
    }

    return 0;
}
```

---

### التكليف 16 — ✅ محلول

**صورة التكليف:**

![التكليف 16](./assignment-16/question.png)

**الحل** — [`solution.cpp`](./assignment-16/solution.cpp)

```cpp
/*
التكليف 16

لديك المتغيران index و jump. اكتب الكود داخل الحلقة فقط، ولا تستخدم
أرقامًا ثابتة. استخدم قيم المتغيرات لطباعة الأرقام كما في المثال.

القيم:
int index = 10;
int jump = 2;

الناتج المطلوب:
10
8
6
4
*/

#include <iostream>
using namespace std;

int main()
{
    int index = 10;
    int jump = 2;

    while (index >= jump * 2)
    {
        cout << index << endl;
        index -= jump;
    }

    return 0;
}
```

---

### التكليف 17 — ✅ محلول

**صورة التكليف:**

![التكليف 17](./assignment-17/question.png)

**الحل (1)** — [`solution-pointer.cpp`](./assignment-17/solution-pointer.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
    cout << "Pointer" << endl;

    int numbers[] = {
        1, 2, 3, 4, 5, 6, 7, 8, 9,
        10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
        100, 101, 102
    };

    int* ptr = numbers;
    int size = sizeof(numbers) / sizeof(numbers[0]);

    for (int i = 0; i < size; i++)
    {
        if (*ptr < 10)
        {
            cout << "00";
        }
        else if (*ptr <= 20)
        {
            cout << "0";
        }

        cout << *ptr << endl;
        ptr++;
    }

    return 0;
}
```

**الحل (2)** — [`solution-printf.cpp`](./assignment-17/solution-printf.cpp)

```cpp
#include <stdio.h>

int main()
{
    printf("Printf\n");

    for (int number = 1; number <= 20; number++)
    {
        printf("%03d\n", number);
    }

    for (int number = 100; number <= 102; number++)
    {
        printf("%03d\n", number);
    }

    return 0;
}
```

**الحل (3)** — [`solution-while.cpp`](./assignment-17/solution-while.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
    cout << "While" << endl;

    int number = 1;

    while (number <= 20)
    {
        if (number < 10)
        {
            cout << "00";
        }
        else
        {
            cout << "0";
        }

        cout << number << endl;
        number++;
    }

    number = 100;

    while (number <= 102)
    {
        cout << number << endl;
        number++;
    }

    return 0;
}
```

**الحل (4)** — [`solution.cpp`](./assignment-17/solution.cpp)

```cpp
/*
التكليف 17

استخدم Loop لطباعة القيم بالشكل الموضح. الأرقام الأقل من 10 يسبقها
صفران، والأرقام من 10 إلى 20 يسبقها صفر واحد.

الناتج المطلوب:
001
002
003
004
005
006
007
008
009
010
011
012
013
014
015
016
017
018
019
020
100
101
102
*/

#include <iostream>
using namespace std;

int main()
{
    cout << "For" << endl;

    for (int number = 1; number <= 20; number++)
    {
        if (number < 10)
        {
            cout << "00";
        }
        else
        {
            cout << "0";
        }

        cout << number << endl;
    }

    for (int number = 100; number <= 102; number++)
    {
        cout << number << endl;
    }

    return 0;
}
```

---

### التكليف 18 — ✅ محلول

**صورة التكليف:**

![التكليف 18](./assignment-18/question.png)

**الحل** — [`solution.cpp`](./assignment-18/solution.cpp)

```cpp
/*
التكليف 18

لديك حلقة For. لا تعدّل سطر for. عدّل أو أضف الكود داخل جسم الحلقة
ليظهر الناتج المطلوب.

سطر الحلقة:
for (int i = 0; i <= 1000; i += 100) // Do Not Edit This Line
{
     Edit What You Need And Add Your Code
    cout << i << "\n";
}

الناتج المطلوب:
100
200
300
400
500
600
700
800
900
*/

#include <iostream>
using namespace std;

int main()
{
    for (int i = 0; i <= 1000; i += 100) // Do Not Edit This Line
    {
        if (i > 0 && i < 1000)
        {
            cout << i << "\n";
        }
    }

    return 0;
}
```

---

### التكليف 19 — ✅ محلول

**صورة التكليف:**

![التكليف 19](./assignment-19/question.png)

**الحل** — [`solution.cpp`](./assignment-19/solution.cpp)

```cpp
/*
التكليف 19

استخدم Loop لطباعة القيم التالية، كل قيمة في سطر منفصل:
100
200
200
300
300
400
400
500
500
600
600
700
700
800
800
900
900
1000
1000
1100
*/

#include <iostream>
using namespace std;

int main()
{
    for (int number = 100; number <= 1100; number += 100)
    {
        cout << number << endl;

        if (number > 100 && number < 1100)
        {
            cout << number << endl;
        }
    }

    return 0;
}
```

---

### التكليف 20 — ✅ محلول

**صورة التكليف:**

![التكليف 20](./assignment-20/question.png)

**الحل** — [`solution.cpp`](./assignment-20/solution.cpp)

```cpp
/*
التكليف 20

لديك مصفوفة أسماء. استخدم Loop لطباعة الأسماء التي تتكون من 5 حروف فقط.

المصفوفة:
{"Osama", "Ahmed", "Mahmoud", "Hagar", "Eman", "Salwa"}

الناتج المطلوب:
"Osama"
"Ahmed"
"Hagar"
"Salwa"
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string names[] = {"Osama", "Ahmed", "Mahmoud", "Hagar", "Eman", "Salwa"};
    int size = sizeof(names) / sizeof(names[0]);

    for (int i = 0; i < size; i++)
    {
        if (names[i].length() == 5)
        {
            cout << names[i] << endl;
        }
    }

    return 0;
}
```

---
