// Output Needed
// "Maximum Integer Number Is => 2147483647"
// "Minimum Integer Number Is => -2147483648"
// "Maximum Short Integer Number Is => 32767"
// "Minimum Short Integer Number Is => -32768"

#include <iostream>
using namespace std;

int main()
{
  int maxInt = 2147483647;
  int minInt = -2147483648;

  short maxShort = 32767;
  short minShort = -32768;

  cout << "Maximum Integer Number Is => " << maxInt << endl;
  cout << "Minimum Integer Number Is => " << minInt << endl;
  cout << "Maximum Short Integer Number Is => " << maxShort << endl;
  cout << "Minimum Short Integer Number Is => " << minShort << endl;

  return 0;
}
