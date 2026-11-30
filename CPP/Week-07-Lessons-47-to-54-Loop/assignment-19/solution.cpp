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