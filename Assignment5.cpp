
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Element
{
    int atomicNumber;
    string name;
    string symbol;
};

// Database of all 118 elements
Element elements[118] =
{
    {1,"Hydrogen","H"}, {2,"Helium","He"},
    {3,"Lithium","Li"}, {4,"Beryllium","Be"},
    {5,"Boron","B"}, {6,"Carbon","C"},
    {7,"Nitrogen","N"}, {8,"Oxygen","O"},
    {9,"Fluorine","F"}, {10,"Neon","Ne"},
    {11,"Sodium","Na"}, {12,"Magnesium","Mg"},
    {13,"Aluminium","Al"}, {14,"Silicon","Si"},
    {15,"Phosphorus","P"}, {16,"Sulfur","S"},
    {17,"Chlorine","Cl"}, {18,"Argon","Ar"},
    {19,"Potassium","K"}, {20,"Calcium","Ca"},
    {21,"Scandium","Sc"}, {22,"Titanium","Ti"},
    {23,"Vanadium","V"}, {24,"Chromium","Cr"},
    {25,"Manganese","Mn"}, {26,"Iron","Fe"},
    {27,"Cobalt","Co"}, {28,"Nickel","Ni"},
    {29,"Copper","Cu"}, {30,"Zinc","Zn"},
    {31,"Gallium","Ga"}, {32,"Germanium","Ge"},
    {33,"Arsenic","As"}, {34,"Selenium","Se"},
    {35,"Bromine","Br"}, {36,"Krypton","Kr"},
    {37,"Rubidium","Rb"}, {38,"Strontium","Sr"},
    {39,"Yttrium","Y"}, {40,"Zirconium","Zr"},
    {41,"Niobium","Nb"}, {42,"Molybdenum","Mo"},
    {43,"Technetium","Tc"}, {44,"Ruthenium","Ru"},
    {45,"Rhodium","Rh"}, {46,"Palladium","Pd"},
    {47,"Silver","Ag"}, {48,"Cadmium","Cd"},
    {49,"Indium","In"}, {50,"Tin","Sn"},
    {51,"Antimony","Sb"}, {52,"Tellurium","Te"},
    {53,"Iodine","I"}, {54,"Xenon","Xe"},
    {55,"Cesium","Cs"}, {56,"Barium","Ba"},
    {57,"Lanthanum","La"}, {58,"Cerium","Ce"},
    {59,"Praseodymium","Pr"}, {60,"Neodymium","Nd"},
    {61,"Promethium","Pm"}, {62,"Samarium","Sm"},
    {63,"Europium","Eu"}, {64,"Gadolinium","Gd"},
    {65,"Terbium","Tb"}, {66,"Dysprosium","Dy"},
    {67,"Holmium","Ho"}, {68,"Erbium","Er"},
    {69,"Thulium","Tm"}, {70,"Ytterbium","Yb"},
    {71,"Lutetium","Lu"}, {72,"Hafnium","Hf"},
    {73,"Tantalum","Ta"}, {74,"Tungsten","W"},
    {75,"Rhenium","Re"}, {76,"Osmium","Os"},
    {77,"Iridium","Ir"}, {78,"Platinum","Pt"},
    {79,"Gold","Au"}, {80,"Mercury","Hg"},
    {81,"Thallium","Tl"}, {82,"Lead","Pb"},
    {83,"Bismuth","Bi"}, {84,"Polonium","Po"},
    {85,"Astatine","At"}, {86,"Radon","Rn"},
    {87,"Francium","Fr"}, {88,"Radium","Ra"},
    {89,"Actinium","Ac"}, {90,"Thorium","Th"},
    {91,"Protactinium","Pa"}, {92,"Uranium","U"},
    {93,"Neptunium","Np"}, {94,"Plutonium","Pu"},
    {95,"Americium","Am"}, {96,"Curium","Cm"},
    {97,"Berkelium","Bk"}, {98,"Californium","Cf"},
    {99,"Einsteinium","Es"}, {100,"Fermium","Fm"},
    {101,"Mendelevium","Md"}, {102,"Nobelium","No"},
    {103,"Lawrencium","Lr"}, {104,"Rutherfordium","Rf"},
    {105,"Dubnium","Db"}, {106,"Seaborgium","Sg"},
    {107,"Bohrium","Bh"}, {108,"Hassium","Hs"},
    {109,"Meitnerium","Mt"}, {110,"Darmstadtium","Ds"},
    {111,"Roentgenium","Rg"}, {112,"Copernicium","Cn"},
    {113,"Nihonium","Nh"}, {114,"Flerovium","Fl"},
    {115,"Moscovium","Mc"}, {116,"Livermorium","Lv"},
    {117,"Tennessine","Ts"}, {118,"Oganesson","Og"}
};

// Orbitals in Aufbau filling order
string orbital[] =
{
    "1s","2s","2p","3s","3p","4s",
    "3d","4p","5s","4d","5p","6s",
    "4f","5d","6p","7s","5f","6d","7p"
};

int capacity[] =
{
    2,2,6,2,6,2,10,6,2,10,6,2,14,10,6,2,14,10,6
};

// Generate electronic configuration
string getConfiguration(int z)
{
    int electrons[19] = {0};

    int remaining = z;

    for(int i = 0; i < 19 && remaining > 0; i++)
    {
        electrons[i] = min(remaining, capacity[i]);
        remaining -= electrons[i];
    }

    // Common ground-state exceptions
    switch(z)
    {
        case 24: electrons[5]--; electrons[6]++; break;
        case 29: electrons[5]--; electrons[6]++; break;
        case 41: electrons[8]--; electrons[9]++; break;
        case 42: electrons[8]--; electrons[9]++; break;
        case 44: electrons[8]--; electrons[9]++; break;
        case 45: electrons[8]--; electrons[9]++; break;
        case 46: electrons[8] = 0; electrons[9] += 2; break;
        case 47: electrons[8]--; electrons[9]++; break;
        case 57: electrons[12]--; electrons[13]++; break;
        case 58: electrons[12]--; electrons[13]++; break;
        case 64: electrons[12]--; electrons[13]++; break;
        case 78: electrons[11]--; electrons[13]++; break;
        case 79: electrons[11]--; electrons[13]++; break;
        case 89: electrons[16]--; electrons[17]++; break;
        case 90: electrons[16] = 0; electrons[17] += 2; break;
        case 91: electrons[15]--; electrons[17]++; break;
        case 92: electrons[15]--; electrons[17]++; break;
        case 93: electrons[15]--; electrons[17]++; break;
        case 96: electrons[16]--; electrons[17]++; break;
        case 103: electrons[16]--; electrons[17]++; break;
    }

    string config = "";

    for(int i = 0; i < 19; i++)
    {
        if(electrons[i] > 0)
        {
            config += orbital[i];
            config += to_string(electrons[i]);
            config += " ";
        }
    }

    return config;
}

// Find period
int getPeriod(int z)
{
    if(z <= 2) return 1;
    if(z <= 10) return 2;
    if(z <= 18) return 3;
    if(z <= 36) return 4;
    if(z <= 54) return 5;
    if(z <= 86) return 6;
    return 7;
}

// Find block
string getBlock(int z)
{
    if(z == 2 || z == 1 ||
       z == 3 || z == 4 ||
       z == 11 || z == 12 ||
       z == 19 || z == 20 ||
       z == 37 || z == 38 ||
       z == 55 || z == 56 ||
       z == 87 || z == 88)
        return "s-block";

    if((z >= 21 && z <= 30) ||
       (z >= 39 && z <= 48) ||
       (z >= 72 && z <= 80) ||
       (z >= 104 && z <= 112) ||
       z == 57 || z == 89)
        return "d-block";

    if((z >= 58 && z <= 71) ||
       (z >= 90 && z <= 103))
        return "f-block";

    return "p-block";
}

// Find element category
string getCategory(int z)
{
    string block = getBlock(z);

    if(block == "s-block" || block == "p-block")
        return "Representative Element";

    if(block == "d-block")
        return "Transition Element";

    return "Inner-Transition Element";
}

// Count outermost-shell electrons
int getValenceElectrons(int z)
{
    int electrons[19] = {0};
    int remaining = z;

    for(int i = 0; i < 19 && remaining > 0; i++)
    {
        electrons[i] = min(remaining, capacity[i]);
        remaining -= electrons[i];
    }

    // Apply the same common exceptions
    switch(z)
    {
        case 24: electrons[5]--; electrons[6]++; break;
        case 29: electrons[5]--; electrons[6]++; break;
        case 41: electrons[8]--; electrons[9]++; break;
        case 42: electrons[8]--; electrons[9]++; break;
        case 44: electrons[8]--; electrons[9]++; break;
        case 45: electrons[8]--; electrons[9]++; break;
        case 46: electrons[8] = 0; electrons[9] += 2; break;
        case 47: electrons[8]--; electrons[9]++; break;
        case 57: electrons[12]--; electrons[13]++; break;
        case 58: electrons[12]--; electrons[13]++; break;
        case 64: electrons[12]--; electrons[13]++; break;
        case 78: electrons[11]--; electrons[13]++; break;
        case 79: electrons[11]--; electrons[13]++; break;
        case 89: electrons[16]--; electrons[17]++; break;
        case 90: electrons[16] = 0; electrons[17] += 2; break;
        case 91: electrons[15]--; electrons[17]++; break;
        case 92: electrons[15]--; electrons[17]++; break;
        case 93: electrons[15]--; electrons[17]++; break;
        case 96: electrons[16]--; electrons[17]++; break;
        case 103: electrons[16]--; electrons[17]++; break;
    }

    int highestShell = 0;
    int total = 0;

    for(int i = 0; i < 19; i++)
    {
        if(electrons[i] > 0)
        {
            int shell = orbital[i][0] - '0';

            if(shell > highestShell)
            {
                highestShell = shell;
                total = electrons[i];
            }
            else if(shell == highestShell)
            {
                total += electrons[i];
            }
        }
    }

    return total;
}

// Main task: Display any element
void findElement()
{
    int z;

    cout << "\nEnter atomic number (1-118): ";
    cin >> z;

    if(z < 1 || z > 118)
    {
        cout << "\nInvalid atomic number!\n";
        return;
    }

    Element e = elements[z - 1];

    cout << "\n========== ELEMENT DETAILS ==========\n";

    cout << "Element Name: " << e.name << endl;
    cout << "Symbol: " << e.symbol << endl;
    cout << "Atomic Number: " << e.atomicNumber << endl;

    cout << "Electronic Configuration: "
         << getConfiguration(z) << endl;

    cout << "Period: " << getPeriod(z) << endl;
    cout << "Block: " << getBlock(z) << endl;

    cout << "Valence Electrons: "
         << getValenceElectrons(z) << endl;

    cout << "Classification: "
         << getCategory(z) << endl;

    cout << "=====================================\n";
}

// Additional task: First 20 elements
void displayFirst20()
{
    cout << "\n========== FIRST 20 ELEMENTS ==========\n";

    cout << left
         << setw(10) << "Atomic No."
         << setw(10) << "Symbol"
         << setw(16) << "Name"
         << setw(30) << "Electronic Configuration"
         << "Valence Electrons\n";

    cout << string(90, '-') << endl;

    for(int i = 0; i < 20; i++)
    {
        cout << left
             << setw(10) << elements[i].atomicNumber
             << setw(10) << elements[i].symbol
             << setw(16) << elements[i].name
             << setw(30) << getConfiguration(i + 1)
             << getValenceElectrons(i + 1)
             << endl;
    }

    cout << "========================================\n";
}

// Main function
int main()
{
    int choice;

    do
    {
        cout << "\n========================================\n";
        cout << " PERIODIC PROPERTIES CALCULATOR\n";
        cout << "========================================\n";

        cout << "\n1. Find Element Properties (1-118)";
        cout << "\n2. Display First 20 Elements Database";
        cout << "\n3. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                findElement();
                break;

            case 2:
                displayFirst20();
                break;

            case 3:
                cout << "\nThank you! Program ended.\n";
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while(choice != 3);

    return 0;
}
