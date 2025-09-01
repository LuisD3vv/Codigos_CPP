#include <iostream>

using namespace std;


int main(){

    int variable = 0;

    // if(variable==1){
    //     cout << "Es 1";
    // }
    // else if(variable ==2){
    //     cout << "Es 2";
    // }
    // else if(variable == 3){
    //     cout << "Es 3";
    // }

    switch (variable)
    {
    case 1:
        cout << "Es 1";
        break;
    case 2:
        cout << "Es 2";
        break;
    case 3:
        cout << "Es 3";
        break;
    default:
        break;
    }
}
