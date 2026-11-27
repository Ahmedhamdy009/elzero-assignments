#include <iostream>
using namespace std;

int main()
{
  // Edit Anything Except Values
  //!short 2bytes
  //!long 4bytes
  //!long long 8bytes
  //!long double 16bytes //12
  short a = 100;
  long long b = 15001500;
  long double c = 100.54565746;// دي هتطلع 12 لان الناتج هنا يعتمد على الكمبيلر *

  // Do Not Edit
  cout << sizeof(a) << " Bytes\n"; // 2 Bytes
  cout << sizeof(b) << " Bytes\n"; // 8 Bytes
  cout << sizeof(c) << " Bytes\n"; // 16 Bytes
}
