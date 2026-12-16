#include <iostream>
using namespace std;

int main() {
    double A, E, C, L;
    cout << "Enter the value of Absorbance : " ;
    cin >> A;
    cout << "Enter the value of Molar Conductivity(Mol/L) : ";
    cin >> E;
    cout << "Enter the value of Path Length(cm) : ";
    cin >> L;

    C = A/(E*L);
    cout << "Concentration : " << C;
    return 0;
}