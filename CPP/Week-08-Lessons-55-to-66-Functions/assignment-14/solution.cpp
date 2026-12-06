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