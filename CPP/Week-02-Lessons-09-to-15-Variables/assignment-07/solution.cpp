#include <iostream>
using namespace std;

int num = 100;

int read()
{
  int num = 50;
  return 0;
}

int play()
{
  int num = 200;
  read();
  cout << num<<endl; // هنا هيطبع 200 الي في المتغير عادي
  cout << ::num;// هنا يطبع 100 عشان هيرجع للاصل
  return 0;
}

int main()
{
  play();
  return 0;
}
