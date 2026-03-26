#include <iostream>
using namespace std;
main()
{
  int a = 1;
  x :
  cout << a<< endl;
  a++; // 1 increament (+1)

  if (a<= 10 ){
    goto x;
  }
}