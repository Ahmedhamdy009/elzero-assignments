#include <array>
#include <iostream>
using namespace std;

int main()
{
    array<int, 6> nums = {10, 20, 30, 40, 20, 50};
    // ال Index الخاص بآخر عنصر يجب أن يتم جلبه بطريقة Dynamic أي لا تكتب الرقم بيدك

    // Method 1

    cout<<"First: "<<nums.front()<<endl;
    cout<<"Last: "<<nums.back()<<endl;

    //"First: 10"
    //"Last: 50"

    // Method 2
    cout<<"First: "<<nums[0]<<endl;
    cout<<"Last: "<<nums[nums.size()-1]<<endl;//size =6   6-1=5 كدا هيجيب nums[5]
    //  "First: 10"
    //  "Last: 50"

    // Method 3
    cout<<"First: "<<nums.at(0)<<endl;
    cout<<"First: "<<nums[nums.end()-nums.begin()-1] <<endl;// end بيزود علي اخر عنصر 1 يعني 6  انا عايزه 5
                                  //begin كدا  0  انا عايزه 1 بكدا هعمل begin-1     6-1=5
    //  "First: 10"
    //  "Last: 50"

    return 0;
}
