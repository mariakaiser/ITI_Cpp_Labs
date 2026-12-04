#include <iostream>
#include "../include/HashTable.h"

HashTable::HashTable(int size)
{
    this->size = size;
    this->arr = new Node*[size](); // init all pointer to null
}

int HashTable::hashFunction(int key)
{
    int index = key%this->size;
    return index;
}

void HashTable::insert(int key)
{
    int index = hashFunction(key);

    Node* newNode = new Node(key);

    newNode->next = arr[index];
    arr[index] = newNode;
}

bool HashTable::search(int target)
{
    int index = hashFunction(target);
    Node* current = arr[index];
    while (current != nullptr)
    {
        if(current->key == target)
            return true;
        current = current->next;
    }
    return false;
}

void HashTable::display()
{
    Node* current;
    for(int i =0;i<this->size;i++)
    {
        current = arr[i];

        std::cout<<"index "<<i<<" : ";
        while (current != nullptr)
        {
            std::cout<<current->key<<" --> ";
            current = current->next;
        }
        std::cout<<std::endl;
    }
}

void HashTable::remove(int target)
{
    if(!search(target))
    {
        std::cout<<"Not Found"<<std::endl;
        return;
    }
    int index = hashFunction(target);
    Node* current = arr[index];
    
    if(current->key == target)
    {
        arr[index]= current->next;
        delete current;
        return;
    }

    while (current->next->key != target)
    {
        current = current->next;
    }
    Node* temp = current->next;
    current->next = current->next->next;
    delete temp;
}

HashTable::~HashTable()
{
    Node* current;
    Node* temp;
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