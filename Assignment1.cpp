#include <iostream>
using namespace std;

int main() {
    double V, M, S, Hardness;
    cout << "Enter the Volume of Water Sample(ml)" << " : ";
    cin >> S;
    cout << "Enter the volume of EDTA consumed(ml)" << " : ";
    cin >> V;
    cout << "Enter the molarity of EDTA" << " : ";
    cin >> M;
    Hardness = (V * M * 100000)/S;
    cout << "Hardness : " << Hardness << "\n";

    if(Hardness < 75) {
        cout << "Water Category : Soft Water" << "\n";
    }
    else if(Hardness < 150) {
        cout << "Water Category : Moderately Hard Water" << "\n";
    }
    else if(Hardness < 300) {
        cout << "Water Category : Hard Water" << "\n";
    }
    else {
        cout << "Water Category : Very Hard Water" << "\n";
    }

    // Additional Task =>
    double Temporary, Permanent, total, Percentage;
    cout << "Enter Temporary Hardness(mg/L) : ";
    cin >> Temporary;
    cout << "Enter Permanent Hardness(mg/L) : ";
    cin >> Permanent;
    total = Temporary + Permanent;
    Percentage = (Temporary * 100) / total;
    cout << "Percentage of Temporary Hardness = " << Percentage << "% \n" ;
    cout << "Percentage of Permanent Hardness = " << (100 - Percentage) << "% \n";
    return 0;
}