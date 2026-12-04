#include <iostream>
#include <cmath>
using namespace std;

int thepower(int Base, int Power)
{
    int result = 1;

    for (int i = 0; i < Power; i++)
        result *= Base;

    return result;
}

int main()
{
    cout << thepower(2, 5) << endl;
    return 0;
}
