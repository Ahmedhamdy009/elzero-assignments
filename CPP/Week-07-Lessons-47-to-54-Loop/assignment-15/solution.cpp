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