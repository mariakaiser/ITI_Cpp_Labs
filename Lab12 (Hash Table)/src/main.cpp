#include <iostream>
#include "../include/HashTable.h"
#include "../include/dictHashTable.h"

int main()
{
    // HashTable h(5);
    // h.insert(1);
    // h.insert(3);
    // h.insert(4);
    // h.insert(6);
    // h.insert(11);
    // h.insert(16);
    // h.insert(16);

    // std::cout<<h.search(16);
    // std::cout<<h.search(1);

    // h.remove(1);
    // h.remove(16);
    // h.remove(3);

    // h.display();

    // ----------------- dictionary----------------
    dictHashTable dh(5);

    // std::cout<<dh.hashFunction("maria");
    // std::cout<<dh.hashFunction("maria");
    // std::cout<<dh.hashFunction("mari");
    // std::cout<<dh.hashFunction("airam");

    dh.insert("name", "maria");
    dh.insert("age", "24");
    dh.insert("eman" , "ay 7aga");
    std::cout<<dh.search("name")<<std::endl;
    std::cout<<dh.search("age")<<std::endl;
    dh.insert("name", "mariam");
    std::cout<<dh.search("name")<<std::endl;
    std::cout<<dh.search("namee")<<std::endl;

    dh.display();
    std::cout<<std::endl;

    dh.remove("age");
    dh.remove("age");
    dh.remove("eman");
    dh.remove("name");

    dh.display();





    return 0;
}