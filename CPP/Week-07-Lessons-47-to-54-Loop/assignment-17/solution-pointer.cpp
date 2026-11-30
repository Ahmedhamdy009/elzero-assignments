#include <iostream>
using namespace std;

int main()
{
    cout << "Pointer" << endl;

    int numbers[] = {
        1, 2, 3, 4, 5, 6, 7, 8, 9,
        10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
        100, 101, 102
    };

    int* ptr = numbers;
    int size = sizeof(numbers) / sizeof(numbers[0]);

    for (int i = 0; i < size; i++)
    {
        if (*ptr < 10)
        {
            cout << "00";
        }
        else if (*ptr <= 20)
        {
            cout << "0";
        }

        cout << *ptr << endl;
        ptr++;
    }

    return 0;
}
