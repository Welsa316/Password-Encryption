
// missing header
// missed presentation!
// This is not an acceptable project! (not connect dynamic four)

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void savePassword(string website, string password) {
    // Open file for writing
    ofstream file("passwords.txt", ios::app);
    if (file.is_open()) {
        // Write website and password to file
        file << website << "," << password << endl;
        // Close file
        file.close();
        cout << "Password saved successfully." << endl;
    } else {
        cout << "Error opening file." << endl;
    }
}

void retrievePassword(string website) {
    // Open file for reading
    ifstream file("passwords.txt");
    if (file.is_open()) {
        string line;
        // Search for website in file
        while (getline(file, line)) {
            size_t pos = line.find(",");
            string site = line.substr(0, pos);
            if (site == website) {
                // Found website, print password and exit
                string password = line.substr(pos+1);
                cout << "Password for " << website << " is: " << password << endl;
                return;
            }
        }
        // Website not found in file
        cout << "Password for " << website << " not found." << endl;
        // Close file
        file.close();
    } else {
        cout << "Error opening file." << endl;
    }
}

int main() {
    int choice;
    string website, password;

    cout << "Welcome to the password manager!" << endl;

    do {
        // Display menu
        cout << "1. Save password" << endl;
        cout << "2. Retrieve password" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        switch (choice) {
            case 1:
                // Get website and password from user
                cout << "Enter website name: ";
                cin >> website;
                cout << "Enter password: ";
                cin >> password;
                // Save password to file
                savePassword(website, password);
                break;
            case 2:
                // Get website name from user
                cout << "Enter website name: ";
                cin >> website;
                // Retrieve password from file
                retrievePassword(website);
                break;
            case 3:
                // Exit program
                cout << "Goodbye!" << endl;
                break;
            default:
                // Invalid choice
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (choice != 3);

    return 0;
}
