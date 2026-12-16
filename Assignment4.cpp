
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Polymer
{
    string name;
    string type;
    string monomer;
    string properties;
    string applications;
    bool biodegradable;
};

// Function to display polymer information
void displayPolymer(Polymer p)
{
    cout << "\n========================================\n";
    cout << "       POLYMER IDENTIFICATION\n";
    cout << "========================================\n";

    cout << "\nPolymer Name: " << p.name;
    cout << "\nClassification: " << p.type;
    cout << "\nMonomer(s): " << p.monomer;

    cout << "\n\nImportant Properties:\n";
    cout << p.properties;

    cout << "\n\nEngineering Applications:\n";
    cout << p.applications;

    cout << "\n\nBiodegradability: ";

    if (p.biodegradable)
        cout << "Biodegradable";
    else
        cout << "Generally Non-Biodegradable";

    cout << "\n========================================\n";
}

// Function to identify biodegradable polymers
void biodegradableInfo()
{
    cout << "\n===== BIODEGRADABLE POLYMERS =====\n";

    cout << "\n1. PLA (Polylactic Acid)\n";
    cout << "   Monomer: Lactic acid\n";
    cout << "   Properties: Biodegradable, lightweight and "
         << "compostable under suitable conditions.\n";
    cout << "   Applications: Packaging, medical implants "
         << "and disposable products.\n";

    cout << "\n2. PHB (Polyhydroxybutyrate)\n";
    cout << "   Monomer: 3-hydroxybutyrate units\n";
    cout << "   Properties: Biodegradable and biocompatible.\n";
    cout << "   Applications: Medical devices, packaging "
         << "and agricultural films.\n";

    cout << "\n3. PCL (Polycaprolactone)\n";
    cout << "   Monomer: Caprolactone\n";
    cout << "   Properties: Biodegradable, flexible "
         << "and easily processed.\n";
    cout << "   Applications: Medical implants, drug delivery "
         << "and tissue engineering.\n";
}

// Function to display all polymer names
void showPolymerList()
{
    cout << "\n===== AVAILABLE POLYMERS =====\n";

    cout << "1. PVC\n";
    cout << "2. PMMA\n";
    cout << "3. Teflon (PTFE)\n";
    cout << "4. Nylon-6\n";
    cout << "5. Nylon-6,6\n";
    cout << "6. Polyester (PET)\n";
    cout << "7. Phenol-formaldehyde resin\n";
    cout << "8. Urea-formaldehyde resin\n";
    cout << "9. Buna-N\n";
    cout << "10. Buna-S\n";
}

int main()
{
    // Polymer database
    Polymer polymers[10] =
    {
        {
            "PVC",
            "Thermoplastic",
            "Vinyl chloride",
            "Strong, durable, chemical resistant, "
            "good electrical insulation.",
            "Pipes, cable insulation, flooring and fittings.",
            false
        },

        {
            "PMMA",
            "Thermoplastic",
            "Methyl methacrylate",
            "Transparent, lightweight, weather resistant "
            "and good optical properties.",
            "Aircraft windows, lenses, signboards "
            "and vehicle lights.",
            false
        },

        {
            "Teflon (PTFE)",
            "Thermoplastic",
            "Tetrafluoroethylene",
            "Excellent chemical resistance, low friction, "
            "heat resistance and non-stick property.",
            "Non-stick cookware coatings, seals, gaskets "
            "and electrical insulation.",
            false
        },

        {
            "Nylon-6",
            "Thermoplastic",
            "Caprolactam",
            "High strength, abrasion resistance, toughness "
            "and good wear resistance.",
            "Textile fibres, gears, bearings "
            "and automobile components.",
            false
        },

        {
            "Nylon-6,6",
            "Thermoplastic",
            "Hexamethylenediamine and adipic acid",
            "High tensile strength, toughness, "
            "wear resistance and heat resistance.",
            "Tyre cords, ropes, gears, bearings "
            "and textile fibres.",
            false
        },

        {
            "Polyester (PET)",
            "Thermoplastic",
            "Ethylene glycol and terephthalic acid",
            "Strong, lightweight, transparent, "
            "chemical resistant and durable.",
            "Plastic bottles, textile fibres, films "
            "and packaging materials.",
            false
        },

        {
            "Phenol-formaldehyde resin",
            "Thermosetting",
            "Phenol and formaldehyde",
            "Hard, rigid, heat resistant, "
            "electrical insulating and brittle.",
            "Electrical switches, handles, laminates "
            "and brake linings.",
            false
        },

        {
            "Urea-formaldehyde resin",
            "Thermosetting",
            "Urea and formaldehyde",
            "Hard, rigid, good electrical insulation "
            "and good surface finish.",
            "Plywood adhesives, particle boards, "
            "electrical fittings and laminates.",
            false
        },

        {
            "Buna-N",
            "Elastomer",
            "1,3-Butadiene and acrylonitrile",
            "Oil resistant, flexible, abrasion resistant "
            "and durable.",
            "Oil seals, fuel hoses, gaskets "
            "and industrial gloves.",
            false
        },

        {
            "Buna-S",
            "Elastomer",
            "1,3-Butadiene and styrene",
            "Good abrasion resistance, elasticity "
            "and durability.",
            "Automobile tyres, footwear soles, "
            "conveyor belts and rubber goods.",
            false
        }
    };

    int choice;
    int polymerChoice;

    do
    {
        cout << "\n========================================\n";
        cout << "   POLYMER IDENTIFICATION SYSTEM\n";
        cout << "========================================\n";

        cout << "\n1. Identify a Polymer";
        cout << "\n2. Display All Available Polymers";
        cout << "\n3. Identify Biodegradable Polymers";
        cout << "\n4. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                showPolymerList();

                cout << "\nEnter polymer number (1-10): ";
                cin >> polymerChoice;

                if(polymerChoice >= 1 && polymerChoice <= 10)
                {
                    displayPolymer(polymers[polymerChoice - 1]);
                }
                else
                {
                    cout << "\nInvalid polymer number!\n";
                }
                break;

            case 2:
                showPolymerList();
                break;

            case 3:
                biodegradableInfo();
                break;

            case 4:
                cout << "\nThank you for using "
                     << "Polymer Identification System!\n";
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while(choice != 4);

    return 0;
}
