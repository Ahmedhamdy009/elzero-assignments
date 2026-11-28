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
            cout << i << endl;
        }
    }

    return 0;
}
