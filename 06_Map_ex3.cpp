// Exercise 3: Phone Directory 

#include <iostream>
#include <unordered_map>
using namespace std;

unordered_map<string, string> phoneBook = {
    {"Dara", "012345678"},
    {"Sokha", "023456789"},
    {"Bopha", "034567890"}
};

// Functions
void addContact() {
    string name, number;
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter number: ";
    cin >> number;
    phoneBook[name] = number;
    cout << "Contact added/updated successfully.\n";
}

void deleteContact() {
    string name;
    cout << "Enter name to delete: ";
    cin >> name;
    if (phoneBook.erase(name)) {
        cout << "Deleted contact: " << name << " Successfully" << endl;
    } else {
        cout << "Contact not found.\n";
    }
}

void searchContact() {
    string name;
    cout << "Enter name to search: ";
    cin.ignore();
    getline(cin, name);
    auto it = phoneBook.find(name);
    if (it != phoneBook.end()) {
        cout << name << " : " << it->second << endl;
    } else {
        cout << "Contact not found.\n";
    }
}

void displayAllContacts() {
    cout << "\n=== All Contacts ===" << endl;
    if (phoneBook.empty()) {
        cout << "Phonebook is empty." << endl;
    } else {
        for (const auto& pair : phoneBook) {
            cout << pair.first << " : " << pair.second << endl;
        }
    }
}

int main() {
    int choice;
    do {
        cout << "=== Phonebook Menu ===" << endl;
        cout << "1. Add Contact\n";
        cout << "2. Delete Contact\n";
        cout << "3. Search Contact\n";
        cout << "4. Show All Contacts\n";
        cout << "5. Exit\n";
        cout << "Choose an option (1-5): ";
        cin >> choice;

        switch (choice) {
            case 1: addContact(); break;
            case 2: deleteContact(); break;
            case 3: searchContact(); break;
            case 4: displayAllContacts(); break;
            case 5: cout << "Exiting... Goodbye!\n"; break;
            default: cout << "Invalid option. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}
