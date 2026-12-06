/********1*********2*********3*********4*********5*********6*********7*********8

LinkedList class

You will create a class "LinkedList" with the following private data attributes:
- headPtr - raw pointer to the head of the list
- numItems - number of items in the list

Put your class definition in a header file and the implementation of the methods
in a .cpp file. Follow the style they use in the book of having a "#include" for
the implmentation file at the bottom of the header file.

You will have the ffollowing public methods (you can have more if you need to):
- Accessor to get the number of items in the list
- Constructor that initializes numItems to zero and headPtr to nullptr
- Copy constructor
- Add a node - this method will take as input two string values - the category
and the line. It will create a node object and set the attributes. Then it will
put the node in the linked list with the categories in ascending or alphabetical
order and the lines within each category in descending or reverse alphabetical
order. You will not add the items the sort them later - you MUST put them in the
correct spot one time.
- toVector - returns vector with the contents of the list which will be a string
category followed by a string line of text from the file. You will use only the
"push_back" method to get the strings into the vector. Other than this and
displaying the contents of the list in your client program, you will not use a
vector in your class or program. The entries in the vector will be strings in
this order: category, line, category, line, category, line, etc...


********1*********2*********3*********4*********5*********6*********7*********/
#ifndef LINKED_LIST_
#define LINKED_LIST_

#include "Node.h"
#include <string>
#include <vector>
using namespace std;

class LinkedList {
private:
    Node* headPtr; // Pointer to first node in the chain;
    int numItems;  // Number of items in the list

public:
    // Constructors and destructor:
    LinkedList();                        // Default constructor
    LinkedList(const LinkedList& aList); // Copy constructor
    ~LinkedList();                       // Destructor

    // List operations:
    int getNumItems() const; // get the number of items in the list
    void add(const string& aCategory, const string& aLine); // add a node
    vector<string> toVector() const; // convert the list to a vector
}; // end LinkedList

#include "LinkedList.cpp"
#endif
