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

#include "LinkedList.h"
#include <iostream>
/********1*********2*********3*********4*********5*********6*********7*********8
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
********1*********2*********3*********4*********5*********6*********7*********/
using namespace std;

LinkedList::LinkedList()
    : headPtr(nullptr), numItems(0) {} // end default constructor

LinkedList::LinkedList(const LinkedList& aList) : headPtr(nullptr), numItems(0)
{
    // start at the head of the list to be copied
    Node* current = aList.headPtr;
    while (current != nullptr) // if the current node is not null,
    {
        // add the current node's category and line to the new list
        // then move to the next node in the list to be copied
        add(current->getCategory(), current->getLine());
        current = current->getNext();
    }
} // end copy constructor

LinkedList::~LinkedList()
{
    // delete all nodes in the list from the head to the end
    while (headPtr != nullptr) {
        Node* nodeToDelete = headPtr;
        headPtr = nodeToDelete->getNext();
        delete nodeToDelete;
        numItems--;
    }

    if (numItems != 0) {
        cerr << "Error: numItems is not zero after deleting all nodes." << endl;
        exit(10);
    }
} // end destructor

int LinkedList::getNumItems() const { return numItems; } // end getNumItems

void LinkedList::add(const string& aCategory, const string& aLine)
{
    // create a new node with the given category and line
    Node* newNode = new Node(aCategory, aLine);

    // if the list is empty, set the new node as the head and return
    if (headPtr == nullptr) {
        headPtr = newNode;
        numItems++;
        return;
    }
    // otherwise, find the correct position to insert the new node
    Node* previous = nullptr;
    Node* current = headPtr;
    // find the correct position to insert the new node
    // the list is sorted by category in ascending order
    // and by line in descending order within each category
    while (current != nullptr && (current->getCategory() < aCategory ||
                                  (current->getCategory() == aCategory &&
                                   current->getLine() > aLine))) {
        previous = current;
        current = current->getNext();
    }
    // insert the new node in the correct position
    newNode->setNext(current);
    // if the new node is to be inserted at the head of the list,
    if (previous == nullptr) {
        headPtr = newNode;
    } // otherwise, set the previous node's next pointer to the new node
    else {
        previous->setNext(newNode);
    }
    // increment the number of items in the list
    numItems++;
} // end add

vector<string> LinkedList::toVector() const
{
    vector<string> listtoVector;
    Node* current = headPtr;
    // traverse the list and add each node category and line
    // to the vector

    while (current != nullptr) {
        listtoVector.push_back(current->getCategory());
        listtoVector.push_back(current->getLine());
        current = current->getNext();
    }
    return listtoVector;
} // end toVector
