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
