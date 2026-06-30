#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    const string loginCode = "12345"; 
    string enteredCode;

    
    do {
        cout << "Enter the 5-digit login code to access Gear Guru: ";
        cin >> enteredCode;

        if (enteredCode != loginCode) {
            cout << "Incorrect code. Please try again." << endl;
        }
    } while (enteredCode != loginCode);

    cout << "Login successful! Welcome to Gear Guru!" << endl;

    
    ofstream y("Inventory.txt");
    y << left << setw(20) << "PART NAME" << setw(15) << "| PRICE($)" << setw(15) << "| Quantity" << endl
      << left << setw(20) << "BUMPERS" << setw(15) << "| 20" << setw(15) << "| 200" << endl
      << left << setw(20) << "HEADLIGHTS" << setw(15) << "| 20" << setw(15) << "| 100" << endl
      << left << setw(20) << "RIMS" << setw(15) << "| 15" << setw(15) << "| 20";
    y.close();

    ofstream z("CUSTOMER DATA.txt");
    z << left << setw(20) << "NAME" << setw(15) << "| EMAIL" << setw(15) << "| PHONE NO #" << endl
      << left << setw(20) << "MAHAD" << setw(15) << "| 53547@gmail.com" << setw(15) << "| 9233393" << endl
      << left << setw(20) << "Ahad" << setw(15) << "| njndndfj@gmail.com" << setw(15) << "| 4387475" << endl
      << left << setw(20) << "Aisha" << setw(15) << "| dnfjfnjs@gmail.com" << setw(15) << "| 4374574";
    z.close();

    ofstream a("Supplier Management.txt");
    a << left << setw(20) << "PRODUCT NAME" << setw(15) << "| SUPPLIER NAME" << setw(15) << "| QUANTITY SUPPLIED" << endl
      << left << setw(20) << "BUMPER" << setw(15) << "| BRABUS" << setw(15) << "| 20 UNITS" << endl
      << left << setw(20) << "HEADLIGHTS" << setw(15) << "| PORSCHE" << setw(15) << "| 50 UNITS" << endl
      << left << setw(20) << "RIMS" << setw(15) << "| FORD" << setw(15) << "| 10 UNITS";
    a.close();

    ofstream b("Profit records.txt");
    b << "Sales | Expense | Profit\n";
    b.close();

    
	int x; 
    do {
        cout << "\t\t\tWelcome to Gear Guru!!" << endl;
        cout << "\t\t\tSimplify, Organize, Succeed!" << endl;
        cout << "Please select an option from 1-5:" << endl;

        cout << " 1) Inventory." << endl;
        cout << " 2) Consumer Data." << endl;
        cout << " 3) Supplier Management." << endl;
        cout << " 4) Profit Calculator." << endl;
        cout << " 5) Exit." << endl;
        cout << "Enter your choice: ";
        cin >> x;

        if (x < 1 || x > 5) {
            cout << "Invalid option. Please select an option from 1-5." << endl;
        }

        if (x == 5) {
            cout << "Exiting the program. Goodbye!" << endl;
            break; 
        }

        if (x == 1) {
            char subOption;
            do {
                cout << "Inventory Menu:" << endl;
                cout << "a) Add New Car Products Screens" << endl;
                cout << "b) Update Products Record" << endl;
                cout << "c) Delete parts" << endl;
                cout << "d) View Saved Inventory" << endl;
                cout << "e) Return to Main Menu" << endl;
                cout << "Enter your choice (a-d, e): ";
                cin >> subOption;

                if (subOption == 'd') {
                    ifstream l("Inventory.txt");
                    string text;
                    while (getline(l, text)) {
                        cout << text << endl;
                    }
                    l.close();
                } else if (subOption == 'e') {
                    break; 
                } else if (subOption != 'a' && subOption != 'b' && subOption != 'c') {
                    cout << "Invalid option. Please select an option from a-d or e." << endl;
                }
            } while (subOption != 'e');
        } else if (x == 2) {
            char subOption;
            do {
                cout << "Consumer Data Menu:" << endl;
                cout << "a) Add Customer Data" << endl;
                cout << "b) Remove records" << endl;
                cout << "c) Edit records" << endl;
                cout << "d) Saved Customer records" << endl;
                cout << "e) Return to Main Menu" << endl;
                cout << "Enter your choice (a-d, e): ";
                cin >> subOption;

                if (subOption == 'd') {
                    ifstream m("CUSTOMER DATA.txt");
                    string text;
                    while (getline(m, text)) {
                        cout << text << endl;
                    }
                    m.close();
                } else if (subOption == 'e') {
                    break; 
                } else if (subOption != 'a' && subOption != 'b' && subOption != 'c') {
                    cout << "Invalid option. Please select an option from a-d or e." << endl;
                }
            } while (subOption != 'e');
        } else if (x == 3) {
            char subOption;
            do {
                cout << "Supplier Management Menu:" << endl;
                cout << "a) Save parts" << endl;
                cout << "b) Remove part" << endl;
                cout << "c) Update" << endl;
                cout << "d) View Supplier Details" << endl; 
                cout << "e) Return to Main Menu" << endl;
                cout << "Enter your choice (a-d, e): ";
                cin >> subOption;

                if (subOption == 'd') {
                    ifstream n("Supplier Management.txt");
                    string text;
                    while (getline(n, text)) {
                        cout << text << endl;
                    }
                    n.close();
                } else if (subOption == 'e') {
                    break; 
                } else if (subOption != 'a' && subOption != 'b' && subOption != 'c') {
                    cout << "Invalid option. Please select an option from a-d or e." << endl;
                }
            } while (subOption != 'e');
        } else if (x == 4) {
            char subOption;
            do {
                cout << "Profit Calculator Menu:" << endl;
                cout << "a) Calculate Profit" << endl;
                cout << "b) View Saved Profit Records" << endl;
                cout << "e) Return to Main Menu" << endl;
                cout << "Enter your choice (a, b, e): ";
                cin >> subOption;

                if (subOption == 'a') {
                    int sales, prof, parts, price, cost;
                    cout << "Enter total parts sold: ";
                    cin >> parts;
                    cout << "Enter parts price: ";
                    cin >> price;
                    sales = parts * price;
                    cout << "Total sales: " << sales << endl;
                    cout << "Enter total expense cost: ";
                    cin >> cost;
                    prof = sales - cost;
                    cout << "Total Profit gained over the month is: " << prof << endl;

                   
                    ofstream profitFile("Profit records.txt", ios::app);
                    profitFile << sales << " | " << cost << " | " << prof << endl;
                    profitFile.close();
                } else if (subOption == 'b') {
                    ifstream p("Profit records.txt");
                    string text;
                    while (getline(p, text)) {
                        cout << text << endl;
                    }
                    p.close();
                } else if (subOption == 'e') {
                    break; 
                } else {
                    cout << "Invalid option. Please select an option from a, b, or e." << endl;
                }
            } while (subOption != 'e');
        }

    } while (true);

    return 0;
}

