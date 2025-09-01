//
// Created by lissandro on 16/08/25.
//

#include <iostream>
#include <string>

using namespace std;

class Car {
public:
    string brand;
    string model;
    int year;
    bool classic;
    Car (string n,string m,int y, bool c) {
    brand = n;
    model = m;
    year = y;
    classic = c;
    }
};

int main() {
    Car const Mustang("Ford","Mustang",1965,true);
    Car const Jaguar("Jaguar Cars","Jaguar",1961,true);

    cout << Mustang.brand << " " << Mustang.model << " " << Mustang.year << " " << Mustang.classic << endl;
    cout << Jaguar.brand << " " << Jaguar.model << " " << Jaguar.year << " " << Jaguar.classic  << endl;
}
