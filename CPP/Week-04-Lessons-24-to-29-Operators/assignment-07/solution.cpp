#include <iostream>
using namespace std;

int main()
{
  int a = 10;
  int b = 20;
  //هنسب 10 * عشان اعمل الباقي اخليها ضرب*
  //       30*30=900        100    10
  cout << ((a + b) * (a + b) + (a * a)) * a << "\n";    // 10000

  // للمساعدة //Hint For Help
  // cout << 10 + 5 * 20 << "\n";   // 5 * 20 = 100 + 10 = 110
  // cout << (10 + 5) * 20 << "\n"; // 10 + 5 = 15 * 20 = 300
}
