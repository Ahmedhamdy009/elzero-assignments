#include <iostream>
using namespace std;

int calcSpecial(int Num1, int Num2)
{
    return (Num1 == Num2) ? (Num1 + Num2) : (Num1 > Num2) ? (Num1 - Num2)
                                                          : (Num2 - Num1);
}

int main()
{
    cout << calcSpecial(40, 40) << endl;
    cout << calcSpecial(200, 50) << endl;
    cout << calcSpecial(100, 300);

    return 0;
}
