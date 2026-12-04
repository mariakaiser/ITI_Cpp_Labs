#include "../include/dictNode.h"

class dictHashTable
{
private:
    int size;
    dictNode** arr;

public:
    int hashFunction(std::string key);
    dictHashTable(int size);
    void insert(std::string key , std::string value);
    std::string search(std::string key);
    void display();
    void remove(std::string Tkey);
    ~dictHashTable();
};
