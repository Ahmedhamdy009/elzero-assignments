#include <array>
#include <iostream>
using namespace std;

int main() {
    int nums[] = {10, 20, 30, 40, 20, 50};

    // Method 1
    cout<<sizeof(nums)/sizeof(int)<<endl;//6

    // Method 2
    cout<<sizeof(nums)/sizeof(nums[0])<<endl;//6
    //او
    cout<<size(nums)<<endl;
    // Method 3
    // هستخدم الاختصارات
    array<int,6>nums2 = {10, 20, 30, 40, 20, 50};
    cout<<nums2.size()<<endl;//6
    // end قراءة اخر مؤشر او الي بعده   يعني بيزود واحد علي اخر عنصر
    // يعني 6 عشان كانو 5 عناصر هو زود واحد بقو 6

    // begin قراءة اول مؤشر
    // اول عنصر الي هو 0

    //end - begin = size
    cout<<end(nums2) - begin(nums2);//6-0= 6
    // end بتجيب المؤشر
}
