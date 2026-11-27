#include <iostream>
using namespace std;
int main() {
    // انا عملت كدا بافتراض اني معرف القيم او كدا
    // انا عملت ناقص واحد عشان يجيب اخر عنصر
    // لو عايز العنصر الي قبل الاخير اعمل ناقص اتنين
    // Example 1
    {
    int vals[] = {100, 200, 600, 200, 100};

    if(vals[0] == vals[sizeof(vals) / sizeof(int)-1] && vals[1] == vals[sizeof(vals) / sizeof(int)-2]){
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

    if(vals[0] == vals[sizeof(vals) / sizeof(int)-1] && vals[1] == vals[sizeof(vals) / sizeof(int)-2]){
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

    if(vals[0] == vals[sizeof(vals) / sizeof(int)-1] && vals[1] == vals[sizeof(vals) / sizeof(int)-2]){
        cout<<"Array Is Palindrome\n";
    }
    else{
        cout<<"Array Is Not Palindrome\n";
    }
    }
    // Output
    // "Array Is Not Palindrome"
}
