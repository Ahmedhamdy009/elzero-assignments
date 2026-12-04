#include <iostream>
using namespace std;

void calcSpecial(int Num1, int Num2)
{
    int result = (Num1 == Num2) ? (Num1 + Num2) : (Num1 > Num2) ? (Num1 - Num2)
                                                                : (Num2 - Num1);
    cout << result << endl;
}

int main()
{
    calcSpecial(40, 40);
    calcSpecial(200, 50);
    calcSpecial(100, 300);

    return 0;
}
