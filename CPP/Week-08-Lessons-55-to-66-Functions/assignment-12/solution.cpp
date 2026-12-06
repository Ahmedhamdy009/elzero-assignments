/*
التكليف 12

أنشئ Function باسم createurl تستقبل:
1) البروتوكول، 2) اسم الموقع، 3) الدومين،
4) قيمة اختيارية تحدد إضافة www أم لا.
كوّن الرابط بنفس الشكل الموضح. إذا لم يُمرر الوسيط الرابع، أضف www.

الاختبارات والناتج:
createurl("https", "elzero", "org")       -> https://www.elzero.org
createurl("https", "google", "com", false) -> https://google.com
createurl("http", "learn", "net")          -> http://www.learn.net
*/

#include <iostream>
#include <string>
using namespace std;

string CreateURL(string Protocol, string Website, string Domain,
                 bool AddWWW = true)
{
    string URL = Protocol + "://";

    if (AddWWW)
    {
        URL += "www.";
    }

    URL += Website + "." + Domain;
    return URL;
}

int main()
{
    cout << CreateURL("https", "elzero", "org") << "\n";
    // https://www.elzero.org

    cout << CreateURL("https", "google", "com", false) << "\n";
    // https://google.com

    cout << CreateURL("http", "learn", "net") << "\n";
    // http://www.learn.net

    return 0;
}