#include <iostream>
using namespace std;

int main()
{
    // Do Not Edit The Next 6 Lines
    int nums[] = {1, 2, 3, 5};
    int vals[] = {10, 20, 40, 30, 10, 60};
    int i1 = nums[3];// 5 => 60
    int i2 = nums[0];// 1 => 20
    int i3 = nums[1];// 2 => 40
    int i4 = nums[2];// 3 => 30

    // Need To Get Ouput 150
    // You Can Use Plus Operator Only
              //5  60     //1  20       //2 40     //3  30
    cout<<vals[i1] + vals[i2] + vals[i3] + vals[i4]<<endl;
    //او
    nums[3] = vals[5];
    nums[0] = vals[2];
    nums[1] = vals[1];
    nums[2] = vals[3];
    cout<<vals[5] + vals[2] + vals[1] + vals[3]<<endl;
    // Your Code Here
}
