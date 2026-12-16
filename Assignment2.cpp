
#include <iostream>
#include <iomanip>
using namespace std;

// Function to calculate Lime-Soda requirements
void limeSodaProcess()
{
    double volume;
    double caTemp, mgTemp, caPerm, mgPerm;

    cout << "\n===== LIME-SODA PROCESS CALCULATION =====\n";

    cout << "Enter volume of water to be treated (in Litres): ";
    cin >> volume;

    cout << "\nEnter hardness concentrations in mg/L as CaCO3:\n";

    cout << "Calcium temporary hardness: ";
    cin >> caTemp;

    cout << "Magnesium temporary hardness: ";
    cin >> mgTemp;

    cout << "Calcium permanent hardness: ";
    cin >> caPerm;

    cout << "Magnesium permanent hardness: ";
    cin >> mgPerm;

    // Theoretical lime requirement as Ca(OH)2
    double lime = (74.0 / 100.0) *
                  (caTemp + 2 * mgTemp + mgPerm);

    // Theoretical soda requirement as Na2CO3
    double soda = (106.0 / 100.0) *
                  (caPerm + mgPerm);

    // Total chemical requirement
    double total = lime + soda;

    // Convert mg/L into total kg
    double limeKg = lime * volume / 1000000.0;
    double sodaKg = soda * volume / 1000000.0;
    double totalKg = total * volume / 1000000.0;

    cout << fixed << setprecision(3);

    cout << "\n========== RESULTS ==========\n";

    cout << "\nLime requirement (Ca(OH)2): "
         << lime << " mg/L";

    cout << "\nSoda requirement (Na2CO3): "
         << soda << " mg/L";

    cout << "\nTotal chemical requirement: "
         << total << " mg/L";

    cout << "\n\nTotal Lime required: "
         << limeKg << " kg";

    cout << "\nTotal Soda required: "
         << sodaKg << " kg";

    cout << "\nTotal Chemicals required: "
         << totalKg << " kg";

    cout << "\n=============================\n";
}

// Function to explain Lime-Soda process
void limeSodaInfo()
{
    cout << "\n===== LIME-SODA PROCESS =====\n";

    cout << "\nWorking Principle:\n";
    cout << "Lime (Ca(OH)2) and soda ash (Na2CO3) "
         << "are added to hard water.\n";

    cout << "They convert dissolved calcium and magnesium "
         << "salts into insoluble precipitates.\n";

    cout << "Calcium forms CaCO3 precipitate and "
         << "magnesium forms Mg(OH)2 precipitate.\n";

    cout << "\nAdvantages:\n";
    cout << "1. Economical for large-scale treatment.\n";
    cout << "2. Removes both temporary and permanent hardness.\n";
    cout << "3. Removes some dissolved impurities.\n";
    cout << "4. Chemicals are easily available.\n";
}

// Function to explain Zeolite process
void zeoliteInfo()
{
    cout << "\n===== ZEOLITE PROCESS =====\n";

    cout << "\nWorking Principle:\n";
    cout << "Hard water is passed through a bed of sodium zeolite.\n";

    cout << "Calcium and magnesium ions are exchanged "
         << "with sodium ions.\n";

    cout << "This process converts hard water into soft water.\n";

    cout << "\nAdvantages:\n";
    cout << "1. Simple and easy to operate.\n";
    cout << "2. Removes both calcium and magnesium hardness.\n";
    cout << "3. Requires less space.\n";
    cout << "4. Zeolite can be regenerated using NaCl solution.\n";
}

// Function to explain Ion Exchange process
void ionExchangeInfo()
{
    cout << "\n===== ION EXCHANGE PROCESS =====\n";

    cout << "\nWorking Principle:\n";
    cout << "Water is passed through cation and anion exchange resins.\n";

    cout << "Cation resins replace positive ions with H+ ions.\n";

    cout << "Anion resins replace negative ions with OH- ions.\n";

    cout << "H+ and OH- combine to form pure water.\n";

    cout << "\nAdvantages:\n";
    cout << "1. Produces highly pure water.\n";
    cout << "2. Removes almost all dissolved ionic salts.\n";
    cout << "3. Suitable for boiler feed water.\n";
    cout << "4. Resins can be regenerated and reused.\n";
}

// Function to compare all three methods
void compareMethods()
{
    cout << "\n========== COMPARISON OF METHODS ==========\n";

    cout << left << setw(20) << "Feature"
         << setw(20) << "Lime-Soda"
         << setw(20) << "Zeolite"
         << setw(20) << "Ion Exchange" << endl;

    cout << string(80, '-') << endl;

    cout << left << setw(20) << "Principle"
         << setw(20) << "Precipitation"
         << setw(20) << "Ion Exchange"
         << setw(20) << "Ion Exchange" << endl;

    cout << left << setw(20) << "Hardness removal"
         << setw(20) << "Yes"
         << setw(20) << "Yes"
         << setw(20) << "Yes" << endl;

    cout << left << setw(20) << "Purity"
         << setw(20) << "Moderate"
         << setw(20) << "High"
         << setw(20) << "Very High" << endl;

    cout << left << setw(20) << "Cost"
         << setw(20) << "Low"
         << setw(20) << "Moderate"
         << setw(20) << "High" << endl;

    cout << left << setw(20) << "Sludge"
         << setw(20) << "Produced"
         << setw(20) << "Not produced"
         << setw(20) << "Not produced" << endl;

    cout << string(80, '-') << endl;
}

// Main function
int main()
{
    int choice;

    do
    {
        cout << "\n========================================\n";
        cout << " BOILER WATER TREATMENT AND SOFTENING\n";
        cout << "========================================\n";

        cout << "\n1. Calculate Lime-Soda Requirements";
        cout << "\n2. Explain Lime-Soda Process";
        cout << "\n3. Explain Zeolite Process";
        cout << "\n4. Explain Ion Exchange Process";
        cout << "\n5. Compare All Three Methods";
        cout << "\n6. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                limeSodaProcess();
                break;

            case 2:
                limeSodaInfo();
                break;

            case 3:
                zeoliteInfo();
                break;

            case 4:
                ionExchangeInfo();
                break;

            case 5:
                compareMethods();
                break;

            case 6:
                cout << "\nThank you! Program ended.\n";
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while(choice != 6);

    return 0;
}
