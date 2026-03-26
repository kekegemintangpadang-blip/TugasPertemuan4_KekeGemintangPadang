#include <iostream>
using namespace std;
main()
{
  goto a;
  b:
    cout << " ilmu";
    goto c;
  a :  
  cout << " laboratorium";
    goto b;
    c:    
    cout << " komputer";
}