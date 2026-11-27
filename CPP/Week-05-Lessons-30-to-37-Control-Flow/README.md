# Week 05 — Lessons 30 To 37 (Control Flow: Conditions & Switch)

> **الأسبوع الخامس — الدروس 30 إلى 37 (الشروط وجملة Switch)** — [العودة لفهرس C++](../README.md)

---

## الدروس 30 إلى 35 — الشروط (If Conditions)

### التكليف 01 — ✅ محلول

**صورة التكليف:**

![التكليف 01](./Lessons-30-to-35-Conditions/assignment-01/question.png)

**الحل** — [`solution.cpp`](./Lessons-30-to-35-Conditions/assignment-01/solution.cpp)

```cpp
#include <iostream>
using namespace std;
int main()
{
  int age = 40;
  int points = 800;
  float rate = 8.5f;
  if(age>18 && points > 500 && rate > 5){
      cout<<"Yes Age > 18 & Points > 500 & Rate > 5";
  }
  // Output Needed If All Conditions Is True
  //"Yes Age > 18 & Points > 500 & Rate > 5"
}
```

---

### التكليف 02 — ✅ محلول

**صورة التكليف:**

![التكليف 02](./Lessons-30-to-35-Conditions/assignment-02/question.png)

**الحل — حل كلو مع بعضه دون عمل كل واحد لوحده** — [`solution.cpp`](./Lessons-30-to-35-Conditions/assignment-02/solution.cpp)

```cpp
#include <iostream>
using namespace std;
int main()
{
  // Test Case 1
  int age = 18;
  int points = 450;

  if(age>18){
      cout<<"yes Age Is  Ok\n";
  }
  else{
      cout<<"No Age Is Not Ok\n";
  }
  if(points>450){
      cout<<"yes Points Is  Ok\n";
  }
  else{
      cout<<"No Points Is Not Ok\n";
  }
  // Output
  // "No Age Is Not Ok"
  // "No Points Is Not Ok"

  // Test Case 2
  int age = 20;
  int points = 450;
  if(age>18){
      cout<<"yes Age Is  Ok\n";
  }
  else{
      cout<<"No Age Is Not Ok\n";
  }
  if(points>450){
      cout<<"yes Points Is  Ok\n";
  }
  else{
      cout<<"No Points Is Not Ok\n";
  }
  // Output
  // "Yes Age Is Ok"
  // "No Points Is Not Ok"

  // Test Case 3
  int age = 20;
  int points = 650;
  if(age>18){
      cout<<"yes Age Is  Ok\n";
  }
  else{
      cout<<"No Age Is Not Ok\n";
  }
  if(points>450){
      cout<<"yes Points Is  Ok\n";
  }
  else{
      cout<<"No Points Is Not Ok\n";
  }
  // Output
  // "Yes Age Is Ok"
  // "Yes Points Is Ok"
}
```

---

### التكليف 03 — ✅ محلول

**صورة التكليف:**

![التكليف 03](./Lessons-30-to-35-Conditions/assignment-03/question.png)

**الحل** — [`solution.cpp`](./Lessons-30-to-35-Conditions/assignment-03/solution.cpp)

```cpp
#include <iostream>
using namespace std;
int main()
{
  int num;
  cout << "Please Type A Number Between 0 And 150\n";
  cin >> num;
  if(num>=1 && num<=150){
  if(num<10){
      cout<<"00"<<num<<endl;
  }
  else if(num>=10 && num<100){
      cout<<"0"<<num<<endl;
  }
  else if(num>=100){
      cout<<num<<endl;
  }
  }
  else{
      cout<<"the number false";
  }
  //005
  //059
  //115
}
// If Number Smaller Than 10 "Example 5" Output Will Be => 005
// If Number Larger Than 10 And Smaller Than 100 "Example 59" Output Will Be => 059
// If Number Larger Than 100 "Example 115" Output Will Be => 115
```

---

### التكليف 04 — ✅ محلول

**صورة التكليف:**

![التكليف 04](./Lessons-30-to-35-Conditions/assignment-04/question.png)

**الحل — حل بطريقتين** — [`solution.cpp`](./Lessons-30-to-35-Conditions/assignment-04/solution.cpp)

```cpp
#include <iostream>
using namespace std;
int main()
{
  int num1 = 10;
  int num2 = 1;
  int num3 = 10;
  int num4 = 40;
  //او*
  int num1 = 11;
  int num2 = 9;
  int num3 = 11;
  int num4 = 34;

  // Do Not Edit Any Condition

  // Condition 1
  if (num1 > num2)
    cout << "Condition 1 Is True\n";
  else
    cout << "Condition 1 Is False\n";

  // Condition 2
  if (num1 > num2 && num1 < num4)
    cout << "Condition 2 Is True\n";
  else
    cout << "Condition 2 Is False\n";

  // Condition 3
  if (num1 > num2 && num1 == num3)
    cout << "Condition 3 Is True\n";
  else
    cout << "Condition 3 Is False\n";

  // Condition 4
  if (num1 + num2 < num4)
    cout << "Condition 4 Is True\n";
  else
    cout << "Condition 4 Is False\n";

  // Condition 5
  if (num1 + num3 < num4)
    cout << "Condition 5 Is True\n";
  else
    cout << "Condition 5 Is False\n";

  // Condition 6
  if (num1 + num2 + num3 < num4)
    cout << "Condition 6 Is True\n";
  else
    cout << "Condition 6 Is False\n";

  // Condition 7
  if (num4 - (num1 + num3) + num2 == 21)
    cout << "Condition 7 Is True\n";
  else
    cout << "Condition 7 Is False\n";

  // Output Needed
  // "Condition 1 Is True"
  // "Condition 2 Is True"
  // "Condition 3 Is True"
  // "Condition 4 Is True"
  // "Condition 5 Is True"
  // "Condition 6 Is True"
  // "Condition 7 Is True"
}
```

---

### التكليف 05 — ✅ محلول

**صورة التكليف:**

![التكليف 05](./Lessons-30-to-35-Conditions/assignment-05/question.png)

**الحل — حل حلوة** — [`solution.cpp`](./Lessons-30-to-35-Conditions/assignment-05/solution.cpp)

```cpp
#include <iostream>
using namespace std;
int main()
{
  int by = 82; // by => Birth Year
  int s = 500; // s => Salary
  if (by > 80)
  {
    if (s < 600)
      cout << "Ok\n";
    else
      cout << "High\n";
  }
  else
  {
    cout << "Not Ok\n";
  }
  cout<<(by > 80? (s < 600?  "Ok\n" :"High\n") :"Not Ok\n");
}
```

---

### التكليف 06 — ✅ محلول

**صورة التكليف:**

![التكليف 06](./Lessons-30-to-35-Conditions/assignment-06/question.png)

**الحل (1): بكرة بسيطة ترتيب فقط** — [`solution-1.cpp`](./Lessons-30-to-35-Conditions/assignment-06/solution-1.cpp)

```cpp
#include <iostream>
using namespace std;
int main()
{
  int age = 40;
  int points = 100;

  if (age > 18)
  {
    if (points > 50)
    {
      if (sizeof(age) == 4)
      {
        cout << "Age Data Is 4 Bytes\n";
      }
      cout << "Age Is Ok\n";
      cout << "Points Is Ok\n";
    }
  }

  // Output Needed
  // "Age Data Is 4 Bytes"
  // "Age Is Ok"
  // "Points Is Ok"
}
```

**الحل (2): حل تاني حذف الاقواس  والترتيب فقط** — [`solution-2.cpp`](./Lessons-30-to-35-Conditions/assignment-06/solution-2.cpp)

```cpp
#include <iostream>
using namespace std;
int main()
{
    int age = 40;
    int points = 100;

    if (sizeof(age) == 4)
      cout << "Age Data Is 4 Bytes\n";
    if (age > 18)
      cout << "Age Is Ok\n";
    if (points > 50)
      cout << "Points Is Ok\n";

    // Output Needed
  //  "Age Data Is 4 Bytes"
  //  "Age Is Ok"
  //  "Points Is Ok"
  //
}
```

---

### التكليف 07 — ✅ محلول

**صورة التكليف:**

![التكليف 07](./Lessons-30-to-35-Conditions/assignment-07/question.png)

**الحل (1): حل عن طريق ال  واسهلfor** — [`solution-1.cpp`](./Lessons-30-to-35-Conditions/assignment-07/solution-1.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int result = 0;
    int num;

    cout << "Please Type 4 Numbers In A Row\n";
    cout << "Only Even Numbers Smaller Than 20 Will Be Counted\n";

    for (int i = 1; i <= 4; i++)
    {
        cin >> num;

        if (num < 20 && num % 2 == 0)
        {
            result += num;
        }
    }

    cout << result;
}
```

**الحل (2): حل عن طريق ال array واسهل** — [`solution-2.cpp`](./Lessons-30-to-35-Conditions/assignment-07/solution-2.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int result = 0;
    int nums[4];

    cout << "Please Type 4 Numbers In A Row\n";
    cout << "Only Even Numbers Smaller Than 20 Will Be Counted\n";

    for (int i = 0; i < 4; i++)
    {
        cin >> nums[i];
    }

    for (int i = 0; i < 4; i++)
    {
        if (nums[i] < 20 && nums[i] % 2 == 0)
        {
            result += nums[i];
        }
    }

    cout << result;
}
```

**الحل (3): فكرة حلوة  وهناك طرق ايضا لحلها عن طريق loop** — [`solution-3.cpp`](./Lessons-30-to-35-Conditions/assignment-07/solution-3.cpp)

```cpp
#include <iostream>
using namespace std;
int main()
{
  int result = 0;
  int num1, num2, num3, num4;
  cout << "Please Type 5 Numbers In A Row\n";
  cout << "Only Even Numbers Smaller Than 20 Will Be Counted\n";
  cin >> num1 >> num2 >> num3 >> num4;

  // Test Case 1
  // Numbers => 15, 16, 22, 8
  // Result => 24

  if(num1<20 && num1 %2 == 0)
  result+= num1;
  if(num2<20 && num2 %2 == 0)
  result+= num2;
  if(num3<20 && num3 %2 == 0)
  result+= num3;
  if(num4<20 && num4 %2 == 0)
  result+= num4;

  cout<<result;// 24   30
  /* "Explain"
  Starting Result Is 0
  [Number 1] 15 => Not Even Number
  [Number 2] 16 => Smaller Than 20 And Even Number
  0 + 16 = 16
  [Number 3] 22 => Not Smaller Than 20
  [Number 4] 8 => Smaller Than 20 And Even Number
  16 + 8 = 24
  ====================================

  Test Case 2
  Numbers => 100, 11, 12, 18
  Result => 30

  "Explain"
  Starting Result Is 0
  [Number 1] 100 => Not Smaller Than 20
  [Number 2] 11 => Not Even Number
  [Number 3] 12 => Smaller Than 20 And Even Number
  0 + 12 = 12
  [Number 4] 18 => Smaller Than 20 And Even Number
  12 + 18 = 30
  */
}
```

---

## الدروس 36 إلى 37 — جملة Switch

### التكليف 01 — ✅ محلول

**صورة التكليف:**

![التكليف 01](./Lessons-36-to-37-Switch/assignment-01/question.png)

**الحل** — [`solution.cpp`](./Lessons-36-to-37-Switch/assignment-01/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int year;
    cout<<"type an year?\n";
    cin>>year;
    switch (year)
    {
    case 1982:
    cout<<"My Birth Day\n";
    break;

    case 1989:
    cout<<"My first work\n";
    break;

    case 1995:
    cout<<"Windows 95\n";
    break;

    case 2000:
    cout<<"Windows Millennium\n";
    break;

    case 2002:
    cout<<"Created My vBulletin Forum\n";
    break;

    default:
    cout<<"No Events in This Year";
        break;
    }
    /*
    1982 => "My Birth Day"
    1989 => "My First Work"
    1995 => "Windows 95"
    2000 => "Windows Millennium"
    2002 => "Created My vBulletin Forum"
    Any Other Year => "No Events in This Year"
    */
}
```

---

### التكليف 02 — ✅ محلول

**صورة التكليف:**

![التكليف 02](./Lessons-36-to-37-Switch/assignment-02/question.png)

**الحل** — [`solution.cpp`](./Lessons-36-to-37-Switch/assignment-02/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int day;
    cin >> day;

    switch (day)
    {
    case 1:
    case 2:
    case 3:
        cout <<day<< " Shop Is Open";
        break;
    case 4:
    case 5:
        cout <<day<< " Shop Is Closed";
        break;
    default:
        cout << "Day Is Not Valid";
    }

    return 0;
}
```

---

### التكليف 03 — ✅ محلول

**صورة التكليف:**

![التكليف 03](./Lessons-36-to-37-Switch/assignment-03/question.png)

**الحل** — [`solution.cpp`](./Lessons-36-to-37-Switch/assignment-03/solution.cpp)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int num;
    cin >> num;

    switch (num)
    {
    case 10 :
        cout << "Case 1\n";
        break;
    case 20 :
        cout << "Case 2\n";
        break;
    case 30 :
    case 31 :
    case 32 :
        cout << "Case 3\n";
        break;

    default:
    cout << "Invalid Number";
        break;
    }
    return 0;
}
```

---
