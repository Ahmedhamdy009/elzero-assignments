# Week 06 — Lessons 38 To 46 (Arrays & Strings)

> **الأسبوع السادس — الدروس 38 إلى 46 (المصفوفات والنصوص)** — [العودة لفهرس C++](../README.md)

---

### التكليف 01 — ✅ محلول

**صورة التكليف:**

![التكليف 01](./assignment-01/question.png)

**الحل** — [`solution.cpp`](./assignment-01/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main() {
    int nums[]{100, 300, 600, 900};
    string awards[]{"iPhone", "iPad", "PC", "Car"};
    cout<<"Number "<<nums[0]<<" Award Is: "<<awards[0]<<endl;
    cout<<"Number "<<nums[1]<<" Award Is: "<<awards[1]<<endl;
    cout<<"Number "<<nums[2]<<" Award Is: "<<awards[2]<<endl;
    cout<<"Number "<<nums[3]<<" Award Is: "<<awards[3]<<endl;
    // Output Needed
    // "Number 100 Award Is: iPhone"
    // "Number 300 Award Is: iPad"
    // "Number 600 Award Is: PC"
    // "Number 900 Award Is: Car"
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

// !exampel 1,2,3 عادي هنا بدل ما تكتب كل واحد لوحده اسيب الشروط والنواتج واغير الشرط المسئله فقط يعني مثلا اغير ثم

int main() {
    // Example 1
    int check = 25;
    int nums[]{40, 20, 30, 70, 100};
    if(nums[0]>check){
        cout<<"{"<<nums[0]<<"}";
        cout<<" + "<<"{"<<nums[3]<<"}";
        cout<<" = "<<nums[0]+ nums[3] <<endl;
    }
    // Ouput
    // //* "{40} + {70} = 110"

    // Example 2
    int check = 25;
    int nums[]{20, 35, 30, 70, 100};
    if(nums[1]>check){
        cout<<"{"<<nums[1]<<"}";
        cout<<" + "<<"{"<<nums[3]<<"}";
        cout<<" = "<<nums[1]+ nums[3] <<endl;
    }
    //Ouput
    //* "{35} + {70} = 105"

    // Example 3
    int check = 25;
    int nums[]{20, 25, 30, 70, 100};
    if(nums[2]>check){
        cout<<"{"<<nums[2]<<"}";
        cout<<" + "<<"{"<<nums[3]<<"}";
        cout<<" = "<<nums[2]+ nums[3] <<endl;
    }
    // Ouput
    // //* "{30} + {70} = 100"
}
```

---

### التكليف 03 — ✅ محلول

**صورة التكليف:**

![التكليف 03](./assignment-03/question.png)

**الحل** — [`solution.cpp`](./assignment-03/solution.cpp)

```cpp
#include <iostream>

using namespace std;

int main() {
    int filling = 10;
    int vals[]{100, 200, 300, 400};

    // Write One Line Of Code Here To Fill Array Value With Number 10
    vals[0] =vals[1] = vals[2] = vals[3] = filling;

    cout << vals[0] << "\n"; // 10
    cout << vals[1] << "\n"; // 10
    cout << vals[2] << "\n"; // 10
    cout << vals[3] << "\n"; // 10
}
```

---

### التكليف 04 — ✅ محلول

**صورة التكليف:**

![التكليف 04](./assignment-04/question.png)

**الحل** — [`solution.cpp`](./assignment-04/solution.cpp)

```cpp
#include <iostream>
using namespace std;
int main() {
    // !هنا ممكن اعمل شرط واحد واغير قيم ال example فقط
    // !انا عامل كل واحد لوحدو عشان اشوف كل القيم في المثال

    //Example 1

    int vals[]{100, 200, 250, 400, 200};

    if (vals[0] + vals[4] > vals[2]){
        cout<<"First Number + Last Number Is Larger Than Middle Number\n";
        cout<<vals[0]<<" + "<<vals[4]<<" = "<<vals[0]+vals[4]<<endl;
        cout<<vals[0] + vals[4]<<" > "<< vals[2]<<endl;
    }
    else if (vals[1] + vals[3] > vals[2]){
        cout<<"Second Number + Before Last Number Is Larger Than Middle Number\n";
        cout<<vals[1]<<" + "<< vals[3]<<" = "<< vals[1]+vals[3]<<endl;
        cout<<vals[1] + vals[3]<<" > "<< vals[2]<<endl;
    }
    else{
        cout<<vals[2]<<endl;
    }

    // Needed Output
    // "First Number + Last Number Is Larger Than Middle Number"
    // "100 + 200 = 300"
    // "300 > 250"

    //Example 2

    int vals[]{100, 200, 500, 400, 200};

    if (vals[0] + vals[4] > vals[2]){
        cout<<"First Number + Last Number Is Larger Than Middle Number\n";
        cout<<vals[0]<<" + "<<vals[4]<<" = "<<vals[0]+vals[4]<<endl;
        cout<<vals[0] + vals[4]<<" > "<< vals[2]<<endl;
    }
    else if (vals[1] + vals[3] > vals[2]){
        cout<<"Second Number + Before Last Number Is Larger Than Middle Number\n";
        cout<<vals[1]<<" + "<< vals[3]<<" = "<< vals[1]+vals[3]<<endl;
        cout<<vals[1] + vals[3]<<" > "<< vals[2]<<endl;
    }
    else{
        cout<<vals[2]<<endl;
    }

    // Needed Output
    // "Second Number + Before Last Number Is Larger Than Middle Number"
    // "200 + 400 = 600"
    // "600 > 500"

    // Example 3

    int vals[]{100, 200, 600, 400, 200};

    if (vals[0] + vals[4] > vals[2]){
        cout<<"First Number + Last Number Is Larger Than Middle Number\n";
        cout<<vals[0]<<" + "<<vals[4]<<" = "<<vals[0]+vals[4]<<endl;
        cout<<vals[0] + vals[4]<<" > "<< vals[2]<<endl;
    }
    else if (vals[1] + vals[3] > vals[2]){
        cout<<"Second Number + Before Last Number Is Larger Than Middle Number\n";
        cout<<vals[1]<<" + "<< vals[3]<<" = "<< vals[1]+vals[3]<<endl;
        cout<<vals[1] + vals[3]<<" > "<< vals[2]<<endl;
    }
    else{
        cout<<vals[2]<<endl;
    }

    // Needed Output
    // "Middle Number Is The Largest"
    // "600"
}
```

---

### التكليف 05 — ✅ محلول

**صورة التكليف:**

![التكليف 05](./assignment-05/question.png)

**الحل (1): حل اخر احترافي شوية** — [`solution-1.cpp`](./assignment-05/solution-1.cpp)

```cpp
#include <iostream>
using namespace std;
int main() {
    // انا عملت كدا بافتراض اني معرف القيم او كدا
    // انا عملت ناقص واحد عشان يجيب اخر عنصر
    // لو عايز العنصر الي قبل الاخير اعمل ناقص اتنين
    // Example 1
    {
    int vals[] = {100, 200, 600, 200, 100};

    if(vals[0] == vals[sizeof(vals) / sizeof(int)-1] && vals[1] == vals[sizeof(vals) / sizeof(int)-2]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    // Output
    // "Array Is Palindrome"

    //Example 2
    {
    int vals[] = {100, 200, 200, 100};

    if(vals[0] == vals[sizeof(vals) / sizeof(int)-1] && vals[1] == vals[sizeof(vals) / sizeof(int)-2]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    //Output
    // "Array Is Palindrome"

    // Example 3
    {
    int vals[] = {100, 300, 600, 200, 100};

    if(vals[0] == vals[sizeof(vals) / sizeof(int)-1] && vals[1] == vals[sizeof(vals) / sizeof(int)-2]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    // Output
    // "Array Is Not Palindrome"
}
```

**الحل (2)** — [`solution-2.cpp`](./assignment-05/solution-2.cpp)

```cpp
#include <iostream>
using namespace std;
int main() {
    // "Palindrome" متناظرة أم لا Array نريد أن نعرف إذا كانت الـ
    // معنى متناظرة هنا أي أن العنصر الأول مثل الأخير والثاني مثل قبل الأخير وهكذا
    // يعني لو عكستها تعطي نفس القيم

    // Example 1
    {
    int vals[] = {100, 200, 600, 200, 100};

    if(vals[0] == vals[4] && vals[1] == vals[3]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    // Output
    // "Array Is Palindrome"

    //Example 2
    {
    int vals[] = {100, 200, 200, 100};

    if(vals[0] == vals[3] && vals[1] == vals[2]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    //Output
    // "Array Is Palindrome"

    // Example 3
    {
    int vals[] = {100, 300, 600, 200, 100};

    if(vals[0] == vals[4] && vals[1] == vals[3]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    // Output
    // "Array Is Not Palindrome"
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

int main() {
    int vals[] = {10, 20, 30};

    // Write Your Code Here
    vals[0]=100;
    vals[1]=200;
    vals[2]=300;

    cout << vals[0] << "\n"; // 100
    cout << vals[1] << "\n"; // 200
    cout << vals[2] << "\n"; // 300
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

int main() {
    string names[3][3] = {
      {"Ahmed","Sayed","Mahmoud"},
      {"Sameh","Mahdy","Gamal"},
      {"Mohamed","Adel","Majed"}};

    // Create The Array Here

    cout << "First Collection Of Names:\n";
    cout << names[0][0] << "\n"; // Ahmed
    cout << names[1][1] << "\n"; // Mahdy
    cout << names[2][2] << "\n"; // Majed

    cout << "Second Collection Of Names:\n";
    cout << names[2][1] << "\n"; // Adel
    cout << names[1][2] << "\n"; // Gamal
    cout << names[0][2] << "\n"; // Mahmoud

    cout << "Third Collection Of Names:\n";
    cout << names[0][1] << "\n"; // Sayed
    cout << names[1][0] << "\n"; // Sameh
    cout << names[2][0] << "\n"; // Mohamed
}
```

---

### التكليف 08 — ✅ محلول

**صورة التكليف:**

![التكليف 08](./assignment-08/question.png)

**الحل** — [`solution.cpp`](./assignment-08/solution.cpp)

```cpp
#include <array>
#include <iostream>
using namespace std;

int main()
{
    // Your Code Here
    // هنا عدد لقيم الي موجودة مش ال index 3
    array<int,3>nums;
    // Do Not Edit
    nums.fill(100);
    cout << nums[0] << "\n"; // 100
    cout << nums[1] << "\n"; // 100
    cout << nums[2] << "\n"; // 100

    return 0;
}
```

---

### التكليف 09 — ✅ محلول

**صورة التكليف:**

![التكليف 09](./assignment-09/question.png)

**الحل — حل وفي كذا طريقة حلوه في الكود** — [`solution.cpp`](./assignment-09/solution.cpp)

```cpp
#include <array>
#include <iostream>
using namespace std;

int main() {
    int nums[] = {10, 20, 30, 40, 20, 50};

    // Method 1
    cout<<sizeof(nums)/sizeof(int)<<endl;//6

    // Method 2
    cout<<sizeof(nums)/sizeof(nums[0])<<endl;//6
    //او
    cout<<size(nums)<<endl;
    // Method 3
    // هستخدم الاختصارات
    array<int,6>nums2 = {10, 20, 30, 40, 20, 50};
    cout<<nums2.size()<<endl;//6
    // end قراءة اخر مؤشر او الي بعده   يعني بيزود واحد علي اخر عنصر
    // يعني 6 عشان كانو 5 عناصر هو زود واحد بقو 6

    // begin قراءة اول مؤشر
    // اول عنصر الي هو 0

    //end - begin = size
    cout<<end(nums2) - begin(nums2);//6-0= 6
    // end بتجيب المؤشر
}
```

---

### التكليف 10 — ✅ محلول

**صورة التكليف:**

![التكليف 10](./assignment-10/question.png)

**الحل — حل  تكليف حلو** — [`solution.cpp`](./assignment-10/solution.cpp)

```cpp
#include <array>
#include <iostream>
using namespace std;

int main()
{
    array<int, 6> nums = {10, 20, 30, 40, 20, 50};
    // ال Index الخاص بآخر عنصر يجب أن يتم جلبه بطريقة Dynamic أي لا تكتب الرقم بيدك

    // Method 1

    cout<<"First: "<<nums.front()<<endl;
    cout<<"Last: "<<nums.back()<<endl;

    //"First: 10"
    //"Last: 50"

    // Method 2
    cout<<"First: "<<nums[0]<<endl;
    cout<<"Last: "<<nums[nums.size()-1]<<endl;//size =6   6-1=5 كدا هيجيب nums[5]
    //  "First: 10"
    //  "Last: 50"

    // Method 3
    cout<<"First: "<<nums.at(0)<<endl;
    cout<<"First: "<<nums[nums.end()-nums.begin()-1] <<endl;// end بيزود علي اخر عنصر 1 يعني 6  انا عايزه 5
                                  //begin كدا  0  انا عايزه 1 بكدا هعمل begin-1     6-1=5
    //  "First: 10"
    //  "Last: 50"

    return 0;
}
```

---

### التكليف 11 — ✅ محلول

**صورة التكليف:**

![التكليف 11](./assignment-11/question.png)

**الحل — حل   فكرته حلوة  وجديدة** — [`solution.cpp`](./assignment-11/solution.cpp)

```cpp
#include <array>
#include <iostream>
using namespace std;

int main()
{
    // Do Not Edit The Next 3 Lines
    int index = 1;
    array<int, 3> oldNums = {10, 20, 30};
    array<int, 3> newNums;
    // Write Your Code Here
    index--;//0     مش هتفرق index-- او كدا --index
    newNums[index] = oldNums.back();
    ++index;//1
    newNums[index] = oldNums.at(index);
    index++;//2
    newNums[index] = oldNums.front();
    // Write Your Code Here
    // newNums[0] = oldNums.back();  // 30
    // newNums[1] = oldNums.at(1);   // 20
    // newNums[2] = oldNums.front(); // 10
    // او كدا بس دي لو مش هستخدم ال index

    // Do Not Edit The Next 3 Lines
    cout << newNums[0] << "\n"; // 30
    cout << newNums[1] << "\n"; // 20
    cout << newNums[2] << "\n"; // 10

    return 0;
}
```

---

### التكليف 12 — ✅ محلول

**صورة التكليف:**

![التكليف 12](./assignment-12/question.png)

**الحل — حل حلوة بطريقتين** — [`solution.cpp`](./assignment-12/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
    // Do Not Edit The Next 6 Lines
    int nums[] = {1, 2, 3, 5};
    int vals[] = {10, 20, 40, 30, 10, 60};
    int i1 = nums[3];// 5 => 60
    int i2 = nums[0];// 1 => 20
    int i3 = nums[1];// 2 => 40
    int i4 = nums[2];// 3 => 30

    // Need To Get Ouput 150
    // You Can Use Plus Operator Only
              //5  60     //1  20       //2 40     //3  30
    cout<<vals[i1] + vals[i2] + vals[i3] + vals[i4]<<endl;
    //او
    nums[3] = vals[5];
    nums[0] = vals[2];
    nums[1] = vals[1];
    nums[2] = vals[3];
    cout<<vals[5] + vals[2] + vals[1] + vals[3]<<endl;
    // Your Code Here
}
```

---

### التكليف 13 — ✅ محلول

**صورة التكليف:**

![التكليف 13](./assignment-13/question.png)

**الحل (1): حل بكذا طريقة وباستخدام مكتبة اخرا** — [`solution-1.cpp`](./assignment-13/solution-1.cpp)

```cpp
#include <iostream>
#include <string.h>
// او #include <string>
using namespace std;

int main()
{
    string fName = "Elzero ";
    string mName = "Web ";
    string lName = "School";
    //text 1
    cout<< fName << mName << lName<<endl;
    //test 2
    cout<< fName + mName + lName + "\n";
    //test 3
    //cout<< fName.append(mName, lName);
    // بتقبل اني اضيف حاجة واحدة فقط append كدا مش هتنفع لان
    // الحل اني هستعملها مرتين
    cout<< fName.append(mName).append(lName);
    // Output Needed
    // Elzero Web School
    // Elzero Web School
    // Elzero Web School
}
```

**الحل (2): حل تاني في ملحوظة بسيطة كدا** — [`solution-2.cpp`](./assignment-13/solution-2.cpp)

```cpp
#include <iostream>
#include <string.h>
// او #include <string>
using namespace std;

int main()
{
    string fName = "Elzero ";
    string mName = "Web ";
    string lName = "School";
    //text 1
    cout<< fName << mName << lName<<endl;
    //test 2
    cout<< fName + mName + lName + "\n";
    //test 3
    //cout<< fName.append(mName, lName);
    // بتقبل اني اضيف حاجة واحدة فقط append كدا مش هتنفع لان
    // الحل اني هستعملها مرتين

    string fullName;
    cout << fullName.append(fName).append(mName).append(lName)<<endl;
    cout<<fName;
    // متكونش ب Elzero Web School كاملة fname انا عملت كدا عشان قيمة
    // فقط Elzero عشان مفيش حاجة تتغير وتكون قيمتها
    // هنا fullname هيا Elzero Web School
    // Output Needed

    // Elzero Web School
    // Elzero Web School
    // Elzero Web School
    // Elzero
}
```

---
