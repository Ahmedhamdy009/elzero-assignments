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
