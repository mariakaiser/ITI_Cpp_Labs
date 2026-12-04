#include "../include/Node.h"

class HashTable
{
private:
    int size;
    Node** arr;
    int hashFunction(int key);

public:
    HashTable(int size);
    void insert(int key);
    bool search(int key);
    void display();
    void remove(int target);
    ~HashTable();
};
