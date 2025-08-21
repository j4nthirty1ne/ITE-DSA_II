#include<iostream>
#include<string>
#define ArraySize 200
using namespace std;

string HashTable[ArraySize];

// Function to compute the hash value for a given word
int HashFunction(string word) {
    int HugeNumber = 0;
    int base = 27; 
    int power = 1; 

    // Convert character to a number (1 for 'a', 2 for 'b', etc.)
    // and compute the hash value
    for (int i = 0; i < word.size(); i++) {
        HugeNumber += (word[i] - 'a' + 1) * power; 
        power *= base;
    }

    return HugeNumber % ArraySize;
}

// Function to handle collisions using linear probing
// Returns the new index where the item can be inserted
// If the table is full, returns -1
int Collision(int IndexOfHashTable) {

    int newIndex = IndexOfHashTable;
    while (HashTable[newIndex] != "") {

        newIndex = (newIndex + 1) % ArraySize; 

        // If we looped back to the original index, the table is full
        if (newIndex == IndexOfHashTable) {

            return -1; 
        }
    }
    return newIndex;
}

// Function to search for a word in the hash table
// Returns true if the word is found, false otherwise
bool SearchInHashTable(string word) {
    int index = HashFunction(word);
    int newIndex = index;

    while (HashTable[newIndex] != "") {

        if (HashTable[newIndex] == word) {
            return true; // Item found at new index
        }

        newIndex = (newIndex + 1) % ArraySize; 
        if (newIndex == index) {
            break; // We have looped through the table
        }
    }
    return false; 
    
}

// Function to insert a word into the hash table
// If the index is occupied, it finds a new index using linear probing
void InsertIntoHashTable(string word) {
    int index = HashFunction(word);
    if (HashTable[index] == "") {
        HashTable[index] = word;
        cout << "Inserted word: " << word << " at index: " << index << endl;
    } else {
        int newIndex = Collision(index);
        if (newIndex != -1) {
            HashTable[newIndex] = word;
            cout << "Inserted word: " << word << " at index: " << newIndex << endl;
        } else {
            cout << "Hash table is full, cannot insert word: " << word << endl;
        }
    }
}


int main() {
    string word;
    int choice;

    while (true) {
        cout << "Choose an option:\n";
        cout << "1. Insert a word into the hash table\n";
        cout << "2. Search for a word in the hash table\n";
        cout << "3. Display hash table contents\n";
        cout << "4. Exit\n";
        cout << "=========================================\n";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter a word to insert into the hash table: ";
                cin >> word;
                InsertIntoHashTable(word);
                break;
            
            case 2:
                cout << "Enter a word to search in the hash table: ";
                cin >> word;
                if (SearchInHashTable(word)) {
                    cout << "Word '" << word << "' found in the hash table." << endl;
                } else {
                    cout << "Word '" << word << "' not found in the hash table." << endl;
                }
                break;

            case 3:
                cout << "Hash table contents:" << endl;
                for (int i = 0; i < ArraySize; i++) {
                    if (HashTable[i] != "") {
                        cout << "Index " << i << ": " << HashTable[i] << endl;
                    }
                }
                break;

            case 4:
                cout << "Exiting program." << endl;
                return 0; 

            default:
                cout << "Invalid choice." << endl;
        }
    }
    return 0;
}
