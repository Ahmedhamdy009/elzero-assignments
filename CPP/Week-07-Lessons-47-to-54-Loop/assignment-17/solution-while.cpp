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
