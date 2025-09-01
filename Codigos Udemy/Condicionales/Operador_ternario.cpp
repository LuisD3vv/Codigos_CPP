#include <iostream>

using namespace std;


int main() {

    float radio;

    cout << "Radio = ";
    cin >> radio;

    if(radio>0){
        cout << "AREA=" << radio * radio * 3.14 << "PERIMETRO= " << radio * 2 * 3.14;
    }
    else {
cout << "ERROR";
    }
}