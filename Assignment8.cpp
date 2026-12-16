#include <iostream>
using namespace std;

int main()
{
    int choice;
    double peak;

    do
    {
        cout << "\n===== IR FUNCTIONAL GROUP IDENTIFICATION =====\n";
        cout << "1. Identify Functional Group\n";
        cout << "2. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter IR peak value (cm^-1): ";
                cin >> peak;

                if (peak == 1700)
                {
                    cout << "Functional Group: C=O (Carbonyl)\n";
                }
                else if (peak >= 3200 && peak <= 3600)
                {
                    cout << "Functional Group: O-H (Hydroxyl)\n";
                }
                else if (peak >= 2850 && peak <= 3000)
                {
                    cout << "Functional Group: C-H\n";
                }
                else
                {
                    cout << "No matching functional group found.\n";
                }
                break;

            case 2:
                cout << "Program terminated.\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 2);

    return 0;
}