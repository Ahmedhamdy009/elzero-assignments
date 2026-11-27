#include <iostream>
using namespace std;

void PrintNumberForLoop()
{
    int Number = 10;

    for (int i = 0; i <= Number; i++)
    {
        cout << i << endl;
    }
}
void PrintNumberWhileLoop()
{
    int Number = 0;

    while (Number <= 10)
    {
        cout << Number << endl;
        Number++;
    }
}
void PrintNumberDoWhileLoop()
{
    int Number = 0;

    do
    {
        cout << Number << endl;
        Number++;
    } while (Number <= 10);
}
int main()
{
    cout << "For Loop :" << endl;
    PrintNumberForLoop();
    cout << "While Loop :" << endl;
    PrintNumberWhileLoop();
    cout << "Do While Loop :" << endl;
    PrintNumberDoWhileLoop();
}