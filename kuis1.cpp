#include <iostream>
#include <cstdlib>
using namespace std;

main() {
    system ("cls");
    int baris = 7;
    for (int i = 1; i <= baris; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        
        cout << endl;
    }
}