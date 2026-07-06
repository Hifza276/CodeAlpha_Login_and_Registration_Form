#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    int choice;
    string username, password;
    string storedUser, storedPass;

    while (true) {
        cout << "\n--- MAIN MENU ---\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "\n--- REGISTRATION ---\n";
            cout << "Create Username: ";
            cin >> username;
            cout << "Create Password: ";
            cin >> password;

            ofstream file("database.txt", ios::app);
            file << username << " " << password << "\n";
            file.close();

            cout << "? Registration successful!\n";

        } else if (choice == 2) {
            cout << "\n--- LOGIN ---\n";
            cout << "Enter Username: ";
            cin >> username;
            cout << "Enter Password: ";
            cin >> password;

            ifstream file("database.txt");
            bool success = false;

            while (file >> storedUser >> storedPass) {
                if (storedUser == username && storedPass == password) {
                    success = true;
                    break;
                }
            }
            file.close();

            if (success) {
                cout << "?? Login successful! Welcome.\n";
            } else {
                cout << "? Invalid username or password.\n";
            }

        } else if (choice == 3) {
            cout << "Goodbye!\n";
            break;
        } else {
            cout << "? Invalid choice. Try again.\n";
        }
    }

    return 0;
}
