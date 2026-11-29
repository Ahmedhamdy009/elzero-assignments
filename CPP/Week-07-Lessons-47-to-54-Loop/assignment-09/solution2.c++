#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    string names[4] = {"Ahmed", "Mohamed", "Sayed", "Gamal"};
    int size = sizeof(names) / sizeof(names[0]);// 4 /1 = 4   size = 4

    for (int i = 1; i <= 2 && i < size; i++)
    {
        cout << names[i] << endl;
    }
}

void PrintUsingWhileLoop()
{
    string names[4] = {"Ahmed", "Mohamed", "Sayed", "Gamal"};
    int size = sizeof(names) / sizeof(names[0]);// 4 /1 = 4   size = 4
    int i = 1;

    while (i <= 2 && i < size)
    {
        cout << names[i] << endl;
        i++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}