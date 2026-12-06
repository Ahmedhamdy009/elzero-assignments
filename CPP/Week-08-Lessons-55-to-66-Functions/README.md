# Week 08 — Lessons 55 To 66 (Functions)

> **الأسبوع الثامن — الدروس 55 إلى 66 — الدوال** — [العودة لفهرس C++](../README.md)

---

### التكليف 01 — ✅ محلول

**صورة التكليف:**

![التكليف 01](./assignment-01/question.png)

**الحل** — [`solution.cpp`](./assignment-01/solution.cpp)

```cpp
/*
التكليف 01

اكتب Function اسمها calcSpecial تستقبل عددين صحيحين (Two Parameters):
- إذا كان الرقمان متساويين، اجمعهما.
- إذا كان الأول أكبر من الثاني، اطرح الثاني من الأول.
- إذا كان الأول أصغر من الثاني، اطرح الأول من الثاني.

الاختبارات والناتج:
calcSpecial(40, 40)  -> 80
calcSpecial(200, 50) -> 150
calcSpecial(100, 300) -> 200
*/

#include <iostream>
using namespace std;
void calcSpecial(int Num1, int Num2)
{

    if (Num1 == Num2)
    {
        cout << Num1 + Num2;
    }
    else if (Num1 > Num2)
    {
        cout << Num1 - Num2;
    }
    else
    {
        cout << Num2 - Num1;
    }
}

int main()
{
    calcSpecial(40, 40);
    cout << endl;
    calcSpecial(200, 50);
    cout << endl;
    calcSpecial(100, 300);

    return 0;
}
```

---

### التكليف 02 — ✅ محلول

**صورة التكليف:**

![التكليف 02](./assignment-02/question.png)

**الحل** — [`solution.cpp`](./assignment-02/solution.cpp)

```cpp
/*
التكليف 02

اكتب Function اسمها money تستقبل المرتب (Float) وعدد الأيام (Integer).
احسب المبلغ اليومي المتاح بعد استبعاد أيام الإجازة من أيام العمل.
كل أسبوع فيه يومان إجازة، ولا تُحسب الإجازات ضمن أيام الصرف.
مثال: 21 يومًا = 3 أسابيع، أي 6 أيام إجازة و15 يوم عمل.

الاختبارات والناتج:
money(2015, 21) -> 134.333
money(4500, 40) -> 150
*/

#include <iostream>
using namespace std;

int main()
{
    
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

لديك Functions للعمليات الحسابية البسيطة، لكن استدعاءها في main
يحدث قبل تعريفها. أصلح المشكلة من دون تغيير مكان الـ Functions،
ولا تعدّل أي شيء أسفل التعليق:
    // Do Not Edit Code Below This Line

الاستدعاءات والناتج المطلوب:
plusnums(50, 60)  -> 110
minusnums(150, 50) -> 100
divnums(100, 5)   -> 20

التعريفات الموجودة أسفل main:
plusnums: تعيد مجموع الرقمين.
minusnums: تعيد طرح الثاني من الأول.
divnums: تعيد قسمة الأول على الثاني.
*/

#include <iostream>
using namespace std;
int PlusNums(int NumOne, int NumTwo);
int MinusNums(int NumOne, int NumTwo);
int DivNums(int NumOne, int NumTwo);

int main()
{
    cout << PlusNums(50, 60) << endl;    // 110
    cout << MinusNums(150, 50) << endl; // 100
    cout << DivNums(100, 5) << endl;     // 20

    return 0;
}

int PlusNums(int NumOne, int NumTwo)
{
    return NumOne + NumTwo;
}
int MinusNums(int NumOne, int NumTwo)
{
    return NumOne - NumTwo;
}
int DivNums(int NumOne, int NumTwo)
{
    return NumOne / NumTwo;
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

أنشئ Function اسمها calculation تستقبل ثلاثة أرقام وتعيد مجموعها.
لا تعدّل كود التشغيل الموجود في main؛ اجعل الاستدعاءات الثلاثة تعمل
بالقيم الافتراضية المناسبة عند حذف وسيط أو أكثر.

الاختبارات والناتج:
calculation(50, 100, 150) -> 300
calculation(100, 50)      -> 300
calculation(100)          -> 300
*/

#include <iostream>
using namespace std;
int Calculation(int Num1, int Num2 = 50, int Num3 = 150)
{
    return Num1 + Num2 + Num3;
}

int main()
{
    cout << Calculation(50, 100, 150) << endl;
    cout << Calculation(100, 50) << endl;
    cout << Calculation(100) << endl;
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

أنشئ Function باسم thepower تستقبل رقمين:
الأول هو Base والثاني هو Power أو Exponent.
أعد ناتج رفع الأساس للقوة مباشرة، ونفّذ المطلوب بالطريقتين الموضحتين
في الدرس.

الاختبار:
thepower(2, 5) -> 32
*/

#include <iostream>
#include <cmath>
using namespace std;

int thepower(int Base, int Power)
{
    return pow(Base, Power);
}

int main()
{
    cout << thepower(2, 5) << endl;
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

أنشئ Function باسم swapping تستقبل كلمة وتبدّل حالة الحروف:
الحرف Capital يتحول إلى Small، والحرف Small يتحول إلى Capital.
إذا احتوت الكلمة على الحرف H فاتركه كما هو ولا تبدّله.

الاختبار:
swapping("hero Of THe PROgramming")
الناتج: "hERO oF THe proGRAMMING"
*/

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string swapping(string word)
{
    for (int i = 0; i < word.length(); i++)
    {
        if (word[i] == 'H' || word[i] == 'h')
        {
            continue;
        }
        else if (isupper(word[i]))
        {
            word[i] = tolower(word[i]);
        }
        else if (islower(word[i]))
        {
            word[i] = toupper(word[i]);
        }
    }

    return word;
}

int main()
{
    cout << swapping("hero Of THe PROgramming");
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

أنشئ Function باسم beforeresult تستقبل رقمين:
الأول هو الرقم الأساسي، والثاني هو عدد الأرقام الكاملة السابقة له.
اجمع الرقم الأساسي مع الأرقام التي تسبقه بعدد يحدده الوسيط الثاني.

الاختبارات والناتج:
beforeresult(10, 5) -> 10 + 9 + 8 + 7 + 6 + 5 = 45
beforeresult(15, 3) -> 15 + 14 + 13 + 12 = 54
*/

#include <iostream>
using namespace std;

int beforeresult(int number, int count)
{
    int sum = number;

    for (int i = 0; i < count; i++)
    {
        number--;
        sum += number;
    }

    return sum;
}

int main()
{
    cout << beforeresult(10, 5) << "\n"; // 10 + 9 + 8 + 7 + 6 + 5 = 45
    cout << beforeresult(15, 3) << "\n"; // 15 + 14 + 13 + 12 = 54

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

أنشئ Function تستقبل Array من الأرقام وعدد عناصرها.
اجمع الأرقام الزوجية وخزّن مجموعها في الناتج الأول.
اضرب الأرقام الفردية وخزّن حاصل ضربها في الناتج الثاني.
اجمع الناتجين وأعد القيمة النهائية.

المصفوفة:
{10, 20, 3, 30, 5, 7, 40}
مجموع الزوجية = 100، وحاصل ضرب الفردية = 105.
الناتج النهائي المطلوب: 205
*/

#include <iostream>
using namespace std;

int plusandmultiply(int numbers[], int size)
{
    int evenSum = 0;
    int oddProduct = 1;

    for (int i = 0; i < size; i++)
    {
        if (numbers[i] % 2 == 0)
            evenSum += numbers[i];
        else
            oddProduct *= numbers[i];
    }

    return evenSum + oddProduct;
}

int main()
{
    int numbers[] = {10, 20, 3, 30, 5, 7, 40};
    int numbersSize = sizeof(numbers) / sizeof(numbers[0]);

    cout << plusandmultiply(numbers, numbersSize) << "\n";
    // Even Numbers -> 10 + 20 + 30 + 40 = 100
    // Odd Numbers -> 3 * 5 * 7 = 105
    // Total = 100 + 105 = 205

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

أنشئ Function تستقبل ثلاثة Parameters:
Array الأرقام، وعدد عناصرها، والرقم الذي يجب استثناؤه.
اجمع كل عناصر المصفوفة ما عدا العناصر التي تساوي الرقم المستثنى.

المصفوفة:
{13, 20, 3, 30, 5, 7, 40, 13}
الرقم المستثنى: 13
الناتج المطلوب: 105
*/

#include <iostream>
#include <iterator>
#include <iterator>
using namespace std;

int Sumall(int Numbers[], int NumsSize, int Noneed)
{
    int Sum = 0;

    for (int i = 0; i < NumsSize; i++)
    {
        if (Numbers[i] != Noneed)
        {
            Sum += Numbers[i];
        }
    }
    return Sum;
}

int main()
{
    int Numbers[] = {13, 20, 3, 30, 5, 7, 40, 13};       // 20 + 3 + 30 + 5 + 7 + 40 =105
    int NumsSize = sizeof(Numbers) / sizeof(Numbers[0]); // 8 * 4 =32         32/4 = 8  size= 8
    int Noneed = 13;
    cout << Sumall(Numbers, NumsSize, Noneed) << endl; // 105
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

أنشئ Function باسم minpositive تستقبل Array Of Numbers وعدد عناصرها.
أعد أصغر رقم موجب موجود في المصفوفة.

المصفوفة:
{-10, -20, 15, 100, 10, 5, -50, 0}
الناتج المطلوب: 5
*/

#include <iostream>
using namespace std;

int MinPositive(int Numbers[], int NumsSize)
{
    int Min = 0;

    for (int i = 0; i < NumsSize; i++)
    {
        if (Numbers[i] > 0 && (Min == 0 || Numbers[i] < Min))
        {
            Min = Numbers[i];
        }
    }

    return Min;
}

int main()
{
    int Numbers[] = {-10, -20, 15, 100, 10, 5, -50, 0};
    int NumsSize = sizeof(Numbers) / sizeof(Numbers[0]);

    cout << MinPositive(Numbers, NumsSize) << endl; // 5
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

أنشئ Function باسم firstnegative تستقبل Array Of Numbers وعدد عناصرها.
أعد أكبر رقم سالب، أي الرقم السالب الأقرب إلى الصفر.
لا تغيّر عنصرًا في المصفوفة.

المصفوفة:
{-10, -20, 15, 100, 10, 5, -50, 0, -5, -10}
الناتج المطلوب: -5
*/

#include <iostream>
#include <iterator>
using namespace std;

int FirstNegative(int Numbers[], int NumsSize)
{
    int LargestNegative = 0;

    for (int i = 0; i < NumsSize; i++)
    {
        if (Numbers[i] < 0 && (LargestNegative == 0 || Numbers[i] > LargestNegative))
        {
            LargestNegative = Numbers[i];
        }
    }

    return LargestNegative;
}

int main()
{
    int Numbers[] = {-10, -20, 15, 100, 10, 5, -50, 0, -5, -10};
    int NumsSize = sizeof(Numbers) / sizeof(Numbers[0]);

    cout << FirstNegative(Numbers, NumsSize) << "\n"; // -5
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

أنشئ Function باسم createurl تستقبل:
1) البروتوكول، 2) اسم الموقع، 3) الدومين،
4) قيمة اختيارية تحدد إضافة www أم لا.
كوّن الرابط بنفس الشكل الموضح. إذا لم يُمرر الوسيط الرابع، أضف www.

الاختبارات والناتج:
createurl("https", "elzero", "org")       -> https://www.elzero.org
createurl("https", "google", "com", false) -> https://google.com
createurl("http", "learn", "net")          -> http://www.learn.net
*/

#include <iostream>
#include <string>
using namespace std;

string CreateURL(string Protocol, string Website, string Domain,
                 bool AddWWW = true)
{
    string URL = Protocol + "://";

    if (AddWWW)
    {
        URL += "www.";
    }

    URL += Website + "." + Domain;
    return URL;
}

int main()
{
    cout << CreateURL("https", "elzero", "org") << "\n";
    // https://www.elzero.org

    cout << CreateURL("https", "google", "com", false) << "\n";
    // https://google.com

    cout << CreateURL("http", "learn", "net") << "\n";
    // http://www.learn.net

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

أنشئ Function باسم greeting تستقبل اسم الشخص ونوعه.
اكتب Mr قبل الاسم إذا كان Male، وMiss إذا كان Female.
إذا لم يُكتب النوع، اطبع الاسم من دون Title.

الاختبارات والناتج:
greeting("Osama", "Male")   -> Hello Mr Osama
greeting("Eman", "Female") -> Hello Miss Eman
greeting("Sameh")           -> Hello Sameh
*/

#include <iostream>
#include <string>
using namespace std;

string Greeting(string Name, string Gender = "")
{
    if (Gender == "Male")
    {
        return "Hello Mr " + Name;
    }
    else if (Gender == "Female")
    {
        return "Hello Miss " + Name;
    }
    else
    {
        return "Hello " + Name;
    }
}

int main()
{
    cout << Greeting("Osama", "Male") << "\n";  // Hello Mr Osama
    cout << Greeting("Eman", "Female") << "\n"; // Hello Miss Eman
    cout << Greeting("Sameh") << "\n";          // Hello Sameh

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

أنشئ Function باسم calculate تستقبل رقمين ونوع العملية الحسابية.
العمليات المتاحة: الجمع add، الطرح subtract، والضرب multiply.
يمكن كتابة الاسم كاملًا أو أول حرف فقط.
إذا لم تُكتب العملية، نفّذ الجمع افتراضيًا.
إذا كانت العملية غير صحيحة، أعد 0.

الاختبارات والناتج:
calculate(10, 20)               -> 30
calculate(10, 20, "a")           -> 30
calculate(10, 20, "s")           -> -10
calculate(10, 20, "subtract")    -> -10
calculate(10, 20, "multiply")   -> 200
calculate(10, 20, "m")           -> 200
calculate(10, 20, "Invalid")    -> 0
*/

#include <iostream>
#include <string>
using namespace std;

int Calculate(int Number1, int Number2, string Operation = "add")
{
    if (Operation == "add" || Operation == "a")
    {
        return Number1 + Number2;
    }
    else if (Operation == "subtract" || Operation == "s")
    {
        return Number1 - Number2;
    }
    else if (Operation == "multiply" || Operation == "m")
    {
        return Number1 * Number2;
    }

    return 0; // عملية غير معروفة
}

int main()
{
    cout << Calculate(10, 20) << "\n";                  // 30
    cout << Calculate(10, 20, "a") << "\n";             // 30
    cout << Calculate(10, 20, "s") << "\n";             // -10
    cout << Calculate(10, 20, "subtract") << "\n";      // -10
    cout << Calculate(10, 20, "multiply") << "\n";      // 200
    cout << Calculate(10, 20, "m") << "\n";             // 200
    cout << Calculate(10, 20, "Invalid") << "\n";       // 0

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

أنشئ Function تستقبل Array رواتب يومية وعدد عناصرها،
وتعيد متوسط الراتب اليومي.

المصفوفة:
{10, 20, 15, 25, 30, 35}
الناتج المطلوب: 22.5
*/

#include <iostream>
#include <iterator>
using namespace std;

double Avg(int Money[], int MoneySize)
{
    int Sum = 0;

    for (int i = 0; i < MoneySize; i++)
    {
        Sum += Money[i];
    }

    return static_cast<double>(Sum) / MoneySize;
}

int main()
{
    int Money[] = {10, 20, 15, 25, 30, 35};           // 4 * 6 = 24
    int MoneySize = sizeof(Money) / sizeof(Money[0]); // 24 / 4 = 6

    cout << Avg(Money, MoneySize) << "\n"; // 22.5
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

أنشئ Function باسم books تستقبل أربعة Parameters:
عدد الكتب الصغيرة (تحتاج مساحتين لكل كتاب)،
وعدد الكتب المتوسطة (تحتاج 4 مساحات لكل كتاب)،
وعدد الكتب الكبيرة (تحتاج 6 مساحات لكل كتاب)،
وعدد الرفوف. كل رف يحتوي على 20 مساحة.
وزّع الكتب على الرفوف وأعد المساحات المتبقية.
إذا كانت المساحة المطلوبة أكبر من المساحة المتاحة، أعد 0.

الاختبارات والناتج:
books(10, 4, 3, 4) -> 26
books(10, 4, 3, 2) -> 0
*/

#include <iostream>
using namespace std;

int main()
{
    
    return 0;
}
```

---

### التكليف 17 — ✅ محلول

**صورة التكليف:**

![التكليف 17](./assignment-17/question.png)

**الحل** — [`solution.cpp`](./assignment-17/solution.cpp)

```cpp
/*
التكليف 17

أنشئ Function باسم pricing تستقبل أربعة Parameters:
عدد الهواتف المباعة، عدد الهواتف المستعملة من الإجمالي،
سعر الهاتف الجديد، ونسبة الضريبة المئوية.
سعر الهاتف المستعمل أقل من الجديد بمقدار 200.
احسب مكسب الشركة الكلي بعد دفع الضريبة.

الاختبار:
pricing(50, 10, 800, 20) -> 30400
*/

#include <iostream>
using namespace std;

int main()
{
    
    return 0;
}
```

---
