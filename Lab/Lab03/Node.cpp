#include "Node.h"

Node::Node() : category(""), line(""), next(nullptr)
{
}

Node::Node(const std::string& aCategory, const std::string& aLine)
    : category(aCategory), line(aLine), next(nullptr)
{
}

Node::Node(const std::string& aCategory, const std::string& aLine, Node* nextNodePtr)
    : category(aCategory), line(aLine), next(nextNodePtr)
{
}

void Node::setCategory(const std::string& aCategory)
{
    category = aCategory;
}

void Node::setLine(const std::string& aLine)
{
    line = aLine;
}

void Node::setNext(Node* nextNodePtr)
{
    next = nextNodePtr;
}

std::string Node::getCategory() const
{
    return category;
}

std::string Node::getLine() const
{
    return line;
}

Node* Node::getNext() const
{
    return next;
}
