#include <iostream>
#include <algorithm>
using namespace std;

int MinPositive(int Numbers[], int NumsSize)
{
    sort(Numbers, Numbers + NumsSize);

    for (int i = 0; i < NumsSize; i++)
    {
        if (Numbers[i] > 0)
        {
            return Numbers[i];
        }
    }

    return 0; // لو مفيش أرقام موجبة
}

int main()
{
    int Numbers[] = {-10, -20, 15, 100, 10, 5, -50, 0};
    int NumsSize = sizeof(Numbers) / sizeof(Numbers[0]);

    cout << MinPositive(Numbers, NumsSize) << endl; // 5
    return 0;
}