#include <iostream>
#include <vector>
#include <string>

using namespace std;

// We use an enum to track the state of each bucket
enum SlotStatus { EMPTY, OCCUPIED, DELETED };

// Template for the Entry: K is Key type, V is Value type
template <typename K, typename V>
struct HashEntry {// struct can be intechanged with class the only difference is that default setting of them 
    K key;
    V value;
    SlotStatus status = EMPTY;
};

// Template for the Map
template <typename K, typename V>
class GenericHashMap {
private:
    vector<HashEntry<K, V>> table;
    int capacity;
    int size;

    // A generic hash function using C++'s built-in hasher
    int hashCode(K key) {
        // hash<K> is a standard C++ tool that converts any type to a long number
        return hash<K>{}(key) % capacity;// type casting here take note
    }

public:
    GenericHashMap(int cap = 11) : capacity(cap), size(0) {
        table.resize(capacity);
    }

    void insert(K key, V value) {
        int index = hashCode(key);
        int i = 0;

        // Keep moving if the spot is OCCUPIED and it's NOT our key
        while (table[index].status == OCCUPIED && table[index].key != key && i < capacity) {
            index = (index + 1) % capacity;
            i++;
        }

        if (table[index].status != OCCUPIED) {
            size++;
        }

        table[index].key = key;
        table[index].value = value;
        table[index].status = OCCUPIED;
    }

    bool find(K key, V &returnedValue) {
        int index = hashCode(key);
        int i = 0;

        while (table[index].status != EMPTY && i < capacity) {
            if (table[index].status == OCCUPIED && table[index].key == key) {
                returnedValue = table[index].value;
                return true;
            }
            index = (index + 1) % capacity;
            i++;
        }
        return false;
    }

    void display() {
        for (int i = 0; i < capacity; i++) {
            cout << "Index " << i << ": ";
            if (table[i].status == OCCUPIED)
                cout << "[" << table[i].key << " : " << table[i].value << "]";
            else if (table[i].status == DELETED)
                cout << "<<DELETED>>";
            else
                cout << "----";
            cout << endl;
        }
    }
};