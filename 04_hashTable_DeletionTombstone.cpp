#include <iostream>
using namespace std;

class hashtable
{
private:
    static const int HashSize = 10; 
    string HashTable[HashSize];

public:
    // initialize table
    hashtable()
    {
        for (int i = 0; i < HashSize; i++)
        {
            HashTable[i] = ""; // Empty slots are empty strings
        }
    }

    // convert func (str to index)
    int CalculateHash(string key)
    {
        int sum = 0;
        int base = 27; 

        // 
        for (int i = 0; i < key.length(); i++)
        {
            sum = (sum * base + int(key[i])) % HashSize;
        }

        return sum;
    }

    // insert data to hashtable
    void Insert(string key)
    {
        int HashIndex = CalculateHash(key);
        int ActualIndex = CalculateHash(key); 
        int startIndex = HashIndex;

        while (HashTable[HashIndex] != "" && HashTable[HashIndex] != "tombstone")
        {
            // Avoid inserting duplicates
            if (HashTable[HashIndex] == key)
            {
                cout << "Key '" << key << "' already exists. Not inserting again.\n";
                return;
            }

            // Linear probing
            HashIndex = (HashIndex + 1) % HashSize;

            // Stop if we complete a full circle
            if (HashIndex == startIndex)
            {
                cout << "Table is full. Cannot insert.\n";
                return;
            }
        }

        // Insert the key
        HashTable[HashIndex] = key;
        cout << "Actual Index : " << ActualIndex << endl;
        cout << "Inserted '" << key << "' at index : " << HashIndex << endl;
    }

    // Display the hash table
    void display()
    {
        cout << "Hash Table: " << endl;
        for (int i = 0; i < HashSize; i++)
        {
            if (HashTable[i] == "")
            {
                cout << i << ": [EMPTY]" << endl;
            }
            else if (HashTable[i] == "tombstone")
            {
                cout << i << ": [TOMBSTONE]" << endl;
            }
            else
            {
                cout << i << ": " << HashTable[i] << endl;
            }
        }
    }

    // 
    void DeleteHashtable(string key)
    {
        int HashIndex = CalculateHash(key);
        int startIndex = HashIndex;

        while (HashTable[HashIndex] != "") // Continue until truly empty slot
        {
            if (HashTable[HashIndex] != "tombstone" && HashTable[HashIndex] == key)
            {
                HashTable[HashIndex] = "tombstone"; // Mark as tombstone
                cout << "Deleted '" << key << "' at index " << HashIndex << " (marked as tombstone)" << endl;
                return;
            }

            //
            HashIndex = (HashIndex + 1) % HashSize;

            if (HashIndex == startIndex) // full loop complete
            {
                break;
            }
        }

        cout << "Key '" << key << "' not found in hash table." << endl;
    }

    // search
    bool Search(string key)
    {
        int HashIndex = CalculateHash(key);
        int startIndex = HashIndex;

        while (HashTable[HashIndex] != "") // Continue until truly empty slot
        {
            if (HashTable[HashIndex] != "tombstone" && HashTable[HashIndex] == key)
            {
                cout << "Found '" << key << "' at index " << HashIndex << endl;
                return true;
            }

            // Continue searching (skip tombstones)
            HashIndex = (HashIndex + 1) % HashSize;

            if (HashIndex == startIndex) // full loop done
            {
                break;
            }
        }

        cout << "Key '" << key << "' not found in hash table." << endl;
        return false;
    }

    // menu
    void menu()
    {
        int choice;
        do
        {
            cout << endl;
            cout << "1. Insert" << endl;
            cout << "2. Delete" << endl;
            cout << "3. Search" << endl;
            cout << "4. Display" << endl;
            cout << "5. Exit" << endl;
            cout << "==================================" << endl;
            cout << "Enter choice: ";
            cin >> choice;

            switch (choice)
            {
            case 1:
            {
                string inputKey;
                cout << "Enter key to Insert: ";
                cin >> inputKey;
                Insert(inputKey);
                break;
            }
            case 2:
            {
                string delKey;
                cout << "Enter key to delete: ";
                cin >> delKey;
                DeleteHashtable(delKey);
                break;
            }
            case 3:
            {
                string searchKey;
                cout << "Enter key to search: ";
                cin >> searchKey;
                Search(searchKey);
                break;
            }
            case 4:
                display();
                break;
            case 5:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
            }

        } while (choice != 5);
    }
};

int main()
{
    hashtable obj;
    obj.menu();

    return 0;
}
