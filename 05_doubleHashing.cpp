#include <iostream>
#include <string>
using namespace std;

// Double Hashing Implementation
class HashTable
{
private:
    static const int SIZE = 10; // In Vdo 200
    static const int PRIME = 7; 
    string table[SIZE];

public:
    // Constructor to initialize the hash table
    HashTable()
    {
        for (int i = 0; i < SIZE; i++)
            table[i] = "";
    }

    // Hash functions for double hashing
    // First hash function
    int hash1(string key)
    {
        int sum = 0;
        for (char c : key)
            sum += c;
        return sum % SIZE;
    }

    // Second hash function
    // This is a prime number to ensure a good distribution
    int hash2(string key)
    {
        int sum = 0;
        for (char c : key)
            sum += c;
        return PRIME - (sum % PRIME);
    }

    // Insert a key into the hash table using double hashing
    void insert(string key)
    {
        int index = hash1(key);
        int step = hash2(key);

        for (int i = 0; i < SIZE; i++)
        {
            // Calculate the position using double hashing
            int pos = (index + i * step) % SIZE;
            
            // If the position is empty or contains the same key, insert the key
            if (table[pos] == "" || table[pos] == key)
            {
                table[pos] = key;
                cout << "Inserted '" << key << "' at index " << pos << endl;
                return;
            }
        }
        cout << "Table full!" << endl;
    }

    // Search for a key in the hash table using double hashing
    // Returns true if found, false otherwise
    bool search(string key)
    {
        int index = hash1(key);
        int step = hash2(key);

        // Search for the key
        for (int i = 0; i < SIZE; i++)
        {
            // Calculate the position
            int pos = (index + i * step) % SIZE;
            
            if (table[pos] == "")
                break;
            if (table[pos] == key)
            {
                cout << "Found '" << key << "' at index " << pos << endl;
                return true;
            }
        }
        cout << "Key not found!" << endl;
        return false;
    }

    void display()
    {
        for (int i = 0; i < SIZE; i++)
        {
            cout << i << ": " << (table[i] == "" ? "[EMPTY]" : table[i]) << endl;
        }
    }
};

int main()
{
    HashTable ht;
    
    ht.insert("cat");
    ht.insert("dog");
    ht.insert("bird");
    ht.display();
    
    ht.search("cat");
    ht.search("fish");
    
    return 0;
}