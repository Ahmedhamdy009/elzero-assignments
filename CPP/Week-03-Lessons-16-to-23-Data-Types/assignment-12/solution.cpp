#include <iostream>
using namespace std;

int main()
{
  // Do Not Edit Here
  short a = 1000;
  int b = 10000;
  long double c = 5.560000505012;//Long double //16byt

  // Change ??? To Something Else To Get The Output
  cout << sizeof(long double ) - sizeof(int) << "\n"; // 12 !لكن يختلف حسب الكمبيلر وهتكون 12-4
  cout << sizeof(long double ) + sizeof(int) << "\n"; //20 !برضو يختلف حسب الكمبيلر هنا هيعمل 12+4
  cout << sizeof(short ) * sizeof(long double) << "\n"; //32 !وهنا نفس الكلام 2*16
  cout << a * int(c) << "\n"; // 5000
  //*هنا لازم يحول قيمة ال c ل 5
  cout << char(sizeof(c) * (int)c) << "\n"; // # //* P=80//16*5
  // هنا برضو حسب الكمبيلر هيكون 12*5=60
  // لكن هو هنا عمل 16*5=80 عشان الكمبيلر يختلف
}
