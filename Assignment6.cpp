#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double wl, freq, wn;
    cout << "Enter the Wavelength(μm) : ";
    cin >> wl;
    double c = pow(10, 14);
    wn = 1 / wl;
    freq =  c* wn;
    cout << "Frequency(Hz) : " << freq << "\n" << "WaveNumber(cm) : " << wn*10000 << "\n";
    return 0;
}