#include <iostream>

using namespace std;

int main() {
    int lado;

   cout << "LADO: " << endl;
   cin >> lado;
 // con incremento
  for(int i = 1 ;i <= lado; i++) {
        for(int j = 1;j<=i;j++){
            cout << "*";
        }
        cout << endl;
    }
// tambien se puede lograr al reves, es decir un decremento
    for(int i = lado ;i >= 1; i--) {
        for(int j = 1;j<=i;j++){
            cout << "*";
        }
        cout << endl;
    }
}