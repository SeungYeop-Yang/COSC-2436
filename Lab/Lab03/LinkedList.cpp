#include "LinkedList.h"

LinkedList::LinkedList() : headPtr(nullptr), numItems(0)
{
}

LinkedList::LinkedList(const LinkedList& aList) : headPtr(nullptr), numItems(0)
{
    Node* current = aList.headPtr;
    while (current != nullptr)
    {
        add(current->getCategory(), current->getLine());
        current = current->getNext();
    }
}

LinkedList::~LinkedList()
{
    Node* current = headPtr;
    while (current != nullptr)
    {
        Node* nextNode = current->getNext();
        delete current;
        current = nextNode;
    }
    headPtr = nullptr;
    numItems = 0;
}

int LinkedList::getNumItems() const
{
    return numItems;
}

void LinkedList::add(const std::string& category, const std::string& line)
{
    Node* newNode = new Node(category, line);

    if (headPtr == nullptr)
    {
        headPtr = newNode;
        numItems++;
        return;
    }

    Node* previous = nullptr;
    Node* current = headPtr;

    while (current != nullptr &&
           (current->getCategory() < category ||
            (current->getCategory() == category && current->getLine() > line)))
    {
        previous = current;
        current = current->getNext();
    }

    newNode->setNext(current);

    if (previous == nullptr)
    {
        headPtr = newNode;
    }
    else
    {
        previous->setNext(newNode);
    }

    numItems++;
}

std::vector<std::string> LinkedList::toVector() const
{
    std::vector<std::string> values;
    Node* current = headPtr;

    while (current != nullptr)
    {
        values.push_back(current->getCategory());
        values.push_back(current->getLine());
        current = current->getNext();
    }

    return values;
}
