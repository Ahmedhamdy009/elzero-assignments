#include <iostream>
using namespace std;

int main()
{
    int result = 0;
    int nums[4];

    cout << "Please Type 4 Numbers In A Row\n";
    cout << "Only Even Numbers Smaller Than 20 Will Be Counted\n";

    for (int i = 0; i < 4; i++)
    {
        cin >> nums[i];
    }

    for (int i = 0; i < 4; i++)
    {
        if (nums[i] < 20 && nums[i] % 2 == 0)
        {
            result += nums[i];
        }
    }

    cout << result;
}
