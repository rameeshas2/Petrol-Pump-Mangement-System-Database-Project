#include <iostream>
using namespace std;

const int TABLE_SIZE = 5;  // Small table size
const int HASH_MOD = 5;    // Modulo 5 for hashing

class HashTable {
private:
    int keys[TABLE_SIZE];
    bool isOccupied[TABLE_SIZE];
    bool isDeleted[TABLE_SIZE];

    int hashFunction(int key) {
        return key % HASH_MOD;
    }

public:
    HashTable() {
        for (int i = 0; i < TABLE_SIZE; i++) {
            isOccupied[i] = false;
            isDeleted[i] = false;
        }
    }

    void insert(int key) {
        int index = hashFunction(key);
        int i = 0;

        while (isOccupied[index] && !isDeleted[index]) {
            if (keys[index] == key) {
                cout << "Key " << key << " already exists.\n";
                return;
            }
            index = (index + 1) % TABLE_SIZE; // Linear probing
            i++;
            if (i == TABLE_SIZE) {
                cout << "Table is full.\n";
                return;
            }
        }

        keys[index] = key;
        isOccupied[index] = true;
        isDeleted[index] = false;
        cout << "Inserted key " << key << " at index " << index << ".\n";
    }

    void retrieve(int key) {
        int index = hashFunction(key);
        int i = 0;

        while (isOccupied[index]) {
            if (keys[index] == key && !isDeleted[index]) {
                cout << "Key " << key << " found at index " << index << ".\n";
                return;
            }
            index = (index + 1) % TABLE_SIZE;
            i++;
            if (i == TABLE_SIZE) break;
        }
        cout << "Key " << key << " not found.\n";
    }

    void remove(int key) {
        int index = hashFunction(key);
        int i = 0;

        while (isOccupied[index]) {
            if (keys[index] == key && !isDeleted[index]) {
                isDeleted[index] = true;
                cout << "Deleted key " << key << " from index " << index << ".\n";
                return;
            }
            index = (index + 1) % TABLE_SIZE;
            i++;
            if (i == TABLE_SIZE) break;
        }
        cout << "Key " << key << " not found.\n";
    }

    void display() {
        cout << "\tHASH TABLE\n";
        for (int i = 0; i < TABLE_SIZE; i++) {
            if (isOccupied[i] && !isDeleted[i])
                cout << "Value at index " << i << " is: " << keys[i] << "\n";
            else
                cout << "Value at index " << i << " is: EMPTY\n";
        }
    }
};

int main() {
    HashTable ht;
    ht.insert(10);
    ht.insert(3);
    ht.insert(17);
    ht.insert(24);
    ht.insert(5);

    cout<<endl;
    ht.display();

    cout<<endl;
    ht.retrieve(17);
    ht.retrieve(2);
    cout<<endl;

    ht.remove(3);
    ht.remove(5);
    cout<<endl;

    ht.display();

    return 0;
}
