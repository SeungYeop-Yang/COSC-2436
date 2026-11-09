#ifndef NODE_
#define NODE_

#include <string>

class Node
{
private:
    std::string category;
    std::string line;
    Node* next;

public:
    Node();
    Node(const std::string& aCategory, const std::string& aLine);
    Node(const std::string& aCategory, const std::string& aLine, Node* nextNodePtr);

    void setCategory(const std::string& aCategory);
    void setLine(const std::string& aLine);
    void setNext(Node* nextNodePtr);

    std::string getCategory() const;
    std::string getLine() const;
    Node* getNext() const;
};

#include "Node.cpp"
#endif
