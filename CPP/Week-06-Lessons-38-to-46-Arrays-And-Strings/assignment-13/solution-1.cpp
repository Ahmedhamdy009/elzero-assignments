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
    cout<< fName.append(mName).append(lName);
    // Output Needed
    // Elzero Web School
    // Elzero Web School
    // Elzero Web School
}
