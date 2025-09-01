//
// Created by lissandro on 13/08/25.
//

#include  <iostream>


using namespace std;

double farenheitAcelcius(double f) {
    const double celcius = (f - 32) * 5/9;
    return celcius;
}
double milleTokilometers(double n) {
    const double milla = 1.60934;
    return n * milla;
}
int main () {
    cout << farenheitAcelcius(98.6) << endl;
    cout << milleTokilometers(32) << endl;
}