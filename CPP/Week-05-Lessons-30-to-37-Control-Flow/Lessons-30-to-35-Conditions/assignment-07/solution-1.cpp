#include <iostream>
using namespace std;

int main()
{
    int result = 0;
    int num;

    cout << "Please Type 4 Numbers In A Row\n";
    cout << "Only Even Numbers Smaller Than 20 Will Be Counted\n";

    for (int i = 1; i <= 4; i++)
    {
        cin >> num;

        if (num < 20 && num % 2 == 0)
        {
            result += num;
        }
    }

    cout << result;
}
