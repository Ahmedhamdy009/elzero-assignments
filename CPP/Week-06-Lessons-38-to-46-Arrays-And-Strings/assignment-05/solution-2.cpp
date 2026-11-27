#include <iostream>
using namespace std;
int main() {
    // "Palindrome" متناظرة أم لا Array نريد أن نعرف إذا كانت الـ
    // معنى متناظرة هنا أي أن العنصر الأول مثل الأخير والثاني مثل قبل الأخير وهكذا
    // يعني لو عكستها تعطي نفس القيم

    // Example 1
    {
    int vals[] = {100, 200, 600, 200, 100};

    if(vals[0] == vals[4] && vals[1] == vals[3]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    // Output
    // "Array Is Palindrome"

    //Example 2
    {
    int vals[] = {100, 200, 200, 100};

    if(vals[0] == vals[3] && vals[1] == vals[2]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    //Output
    // "Array Is Palindrome"

    // Example 3
    {
    int vals[] = {100, 300, 600, 200, 100};

    if(vals[0] == vals[4] && vals[1] == vals[3]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    // Output
    // "Array Is Not Palindrome"
}
