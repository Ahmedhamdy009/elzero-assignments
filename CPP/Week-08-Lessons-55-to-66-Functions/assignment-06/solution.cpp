/*
التكليف 06

أنشئ Function باسم swapping تستقبل كلمة وتبدّل حالة الحروف:
الحرف Capital يتحول إلى Small، والحرف Small يتحول إلى Capital.
إذا احتوت الكلمة على الحرف H فاتركه كما هو ولا تبدّله.

الاختبار:
swapping("hero Of THe PROgramming")
الناتج: "hERO oF THe proGRAMMING"
*/

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string swapping(string word)
{
    for (int i = 0; i < word.length(); i++)
    {
        if (word[i] == 'H' || word[i] == 'h')
        {
            continue;
        }
        else if (isupper(word[i]))
        {
            word[i] = tolower(word[i]);
        }
        else if (islower(word[i]))
        {
            word[i] = toupper(word[i]);
        }
    }

    return word;
}

int main()
{
    cout << swapping("hero Of THe PROgramming");
    return 0;
}