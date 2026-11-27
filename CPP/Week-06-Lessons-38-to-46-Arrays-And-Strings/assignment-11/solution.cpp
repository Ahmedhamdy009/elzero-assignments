#include <array>
#include <iostream>
using namespace std;

int main()
{
    // Do Not Edit The Next 3 Lines
    int index = 1;
    array<int, 3> oldNums = {10, 20, 30};
    array<int, 3> newNums;
    // Write Your Code Here
    index--;//0     مش هتفرق index-- او كدا --index
    newNums[index] = oldNums.back();
    ++index;//1
    newNums[index] = oldNums.at(index);
    index++;//2
    newNums[index] = oldNums.front();
    // Write Your Code Here
    // newNums[0] = oldNums.back();  // 30
    // newNums[1] = oldNums.at(1);   // 20
    // newNums[2] = oldNums.front(); // 10
    // او كدا بس دي لو مش هستخدم ال index

    // Do Not Edit The Next 3 Lines
    cout << newNums[0] << "\n"; // 30
    cout << newNums[1] << "\n"; // 20
    cout << newNums[2] << "\n"; // 10

    return 0;
}
