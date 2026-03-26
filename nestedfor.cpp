#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
 system ("cls");
 int a, b;
 cin>>a;
 cin>>b;
    for (int i = a; i<= 5; i++){// baris // lurus l
        for (int j = b; j <=5; j++){ // kolom miring -
            cout << " * ";
        }
        cout << endl; // proses 1 : a-> 1 lalu dicek kondisi benar -. tampilkan dulu baru ditambah
    } // 5 kolom 1 baris
    // hasilmya 
return 0;
}