#include <iostream>
#include <string.h>
// او #include <string>
using namespace std;

int main()
{
    string fName = "Elzero ";
    string mName = "Web ";
    string lName = "School";
    //text 1
    cout<< fName << mName << lName<<endl;
    //test 2
    cout<< fName + mName + lName + "\n";
    //test 3
    //cout<< fName.append(mName, lName);
    // بتقبل اني اضيف حاجة واحدة فقط append كدا مش هتنفع لان
    // الحل اني هستعملها مرتين

    string fullName;
    cout << fullName.append(fName).append(mName).append(lName)<<endl;
    cout<<fName;
    // متكونش ب Elzero Web School كاملة fname انا عملت كدا عشان قيمة
    // فقط Elzero عشان مفيش حاجة تتغير وتكون قيمتها
    // هنا fullname هيا Elzero Web School
    // Output Needed

    // Elzero Web School
    // Elzero Web School
    // Elzero Web School
    // Elzero
}
