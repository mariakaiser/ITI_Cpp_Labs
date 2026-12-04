#include <string>
class dictNode
{  
public:
    std::string key;
    std::string value;
    dictNode* next;
    dictNode(std::string key , std::string value);
};
