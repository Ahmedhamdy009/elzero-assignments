/*
التكليف 13

أنشئ Function باسم greeting تستقبل اسم الشخص ونوعه.
اكتب Mr قبل الاسم إذا كان Male، وMiss إذا كان Female.
إذا لم يُكتب النوع، اطبع الاسم من دون Title.

الاختبارات والناتج:
greeting("Osama", "Male")   -> Hello Mr Osama
greeting("Eman", "Female") -> Hello Miss Eman
greeting("Sameh")           -> Hello Sameh
*/

#include <iostream>
#include <string>
using namespace std;

string Greeting(string Name, string Gender = "")
{
    if (Gender == "Male")
    {
        return "Hello Mr " + Name;
    }
    else if (Gender == "Female")
    {
        return "Hello Miss " + Name;
    }
    else
    {
        return "Hello " + Name;
    }
}

int main()
{
    cout << Greeting("Osama", "Male") << "\n";  // Hello Mr Osama
    cout << Greeting("Eman", "Female") << "\n"; // Hello Miss Eman
    cout << Greeting("Sameh") << "\n";          // Hello Sameh

    return 0;
}