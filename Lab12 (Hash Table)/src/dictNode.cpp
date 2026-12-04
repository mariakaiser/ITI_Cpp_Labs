#include "../include/dictNode.h"

dictNode::dictNode(std::string key , std::string value)
{
    this->key = key;
    this->value = value;
    this->next = nullptr;
}