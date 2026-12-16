#include <iostream>
using namespace std;

int main() {
    double V40, V100, L, H, U, FP, FireP, CP, PP, VI, VR, FL, SL;
    cout << "Enter Viscosity at 40 C : ";
    cin >> V40;
    cout << "Enter Viscosity at 100 C : ";
    cin >> V100;
    VR = V40/V100;
    cout << "Viscosity Ratio : " << VR << "\n";
    cout << "Enter the reference value of L : ";
    cin >> L;
    cout << "Enter the reference value of H : ";
    cin >> H;
    U = V40;
    VI = ((L - U) * 100) / (L - H);
    cout << VI << "\n";
    cout << "Enter Flash Point : ";
    cin >> FP;
    cout << "Enter Fire Point : ";
    cin >> FireP;
    cout << "Enter Cloud Point : ";
    cin >> CP;
    cout << "Enter Pour Point : ";
    cin >> PP;
    cout << "Flash Point : " << FP << "\n";
    cout << "Fire Point : " << FireP << "\n";
    if(FP > FireP) {
        cout << "Flash point is higher than the Fire Point." << "\n";
    }
    else if(FP = FireP) {
        cout << "Flash Point is equal to Fire Point." << "\n";
    }
    else {
        cout << "Fire Point is higher than the Flash Point." << "\n";
    }
    cout << "Cloud Point : " << CP << "\n";
    cout << "Pour Point ; " << PP << "\n";

// Additional Task =>
    cout << "Enter the First Lubricant Viscosity Index : ";
    cin >> FL;
    cout << "Enter the Second Lubricant Viscosity Index : ";
    cin >> SL;

    if(FL > SL) {
        cout << "First Lubricant has higher Viscosity Index.";
    }
    else if(FL = SL) {
        cout << "First Lubricant Viscosity Index is equal to Second Lubricant.";
    }
    else {
        cout << "Second Lubricant has higher Viscosity Index.";
    }
}