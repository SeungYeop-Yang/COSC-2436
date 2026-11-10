#ifndef LINKED_LIST_
#define LINKED_LIST_

#include <string>
#include <vector>

#include "Node.h"

class LinkedList
{
private:
    Node* headPtr;
    int numItems;

public:
    LinkedList();
    LinkedList(const LinkedList& aList);
    ~LinkedList();

    int getNumItems() const;
    void add(const std::string& category, const std::string& line);
    std::vector<std::string> toVector() const;
};

#include "LinkedList.cpp"
#endif
