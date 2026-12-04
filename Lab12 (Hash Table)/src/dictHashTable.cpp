#include<iostream>
#include "../include/dictHashTable.h"

dictHashTable::dictHashTable(int size)
{
    this->size = size;
    this->arr = new dictNode*[size](); // init all pointer to null
}

int dictHashTable::hashFunction(std::string key)
{
    unsigned long hashVlaue = 0;
    for(char c:key)
    {
        hashVlaue = hashVlaue*31 + c;
    }
    hashVlaue%= this->size;

    return (int)hashVlaue;
}

void dictHashTable::insert(std::string key, std::string val)
{
    int index = hashFunction(key);

    // if key is avaiable overwrite on it
    dictNode* current = arr[index];

    while (current != nullptr)
    {
        if(current->key == key)
            {
                current->value = val;
                return;
            }
        current = current->next;
    }

    dictNode* newNode = new dictNode(key,val);

    newNode->next = arr[index];
    arr[index] = newNode;
}

std::string dictHashTable::search(std::string key)
{
    int index = hashFunction(key);
    dictNode* current = arr[index];

    while (current != nullptr)
    {
        if(current->key == key)
            return current->value;
        current = current->next;
    }
    return "Key Not Found \n";
}

void dictHashTable::display()
{
    dictNode* current;
    for(int i =0;i<this->size;i++)
    {
        current = arr[i];

        std::cout<<"index "<<i<<" : ";
        while (current != nullptr)
        {
            std::cout<<current->key<<" : " <<current->value<<" --> ";
            current = current->next;
        }
        std::cout<<std::endl;
    }
}

void dictHashTable::remove(std::string Tkey)
{
    if(search(Tkey) == "Key Not Found \n")
    {
        std::cout<<"Not Found"<<std::endl;
        return;
    }
    int index = hashFunction(Tkey);
    dictNode* current = arr[index];
    
    if(current->key == Tkey)
    {
        arr[index]= current->next;
        delete current;
        return;
    }

    while (current->next->key != Tkey)
    {
        current = current->next;
    }
    dictNode* temp = current->next;
    current->next = current->next->next;
    delete temp;
}

dictHashTable::~dictHashTable()
{
    dictNode* current;
    dictNode* temp;
    for(int i = 0;i<this->size;i++)
    {
        current = arr[i];
        while (current != nullptr)
        {
            temp = current;
            current = current->next;
            delete temp;
        }
    }
    delete [] arr;
}