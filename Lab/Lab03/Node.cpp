/********1*********2*********3*********4*********5*********6*********7*********8
Node class

You will create a class "Node" with the following private data attributes:
- category - the category of the line (string)
- line - line from a file (string)
- next - (raw pointer to a Node)

Put your class definition in a header file and the implementation of the methods
in a .cpp file. Follow the style they use in teh book of having a "#include" for
the implementation file at the bottom of the header file.

You will have the following public methods:
- Accessors and mutators for each attribute
- Constructor that initializes the attributes to nulls (empty string or nullptr
for the pointer)

 ********1*********2*********3*********4*********5*********6*********7*********/

#include "Node.h"
/********1*********2*********3*********4*********5*********6*********7*********8
class Node {
private:
    string category; // the category of the line
    string line;     // string line
    Node* next;      // raw pointer to next node

public:
    Node();
    Node(const string& aCategory, const string& aLine);
    Node(const string& aCategory, const string& aLine, Node* nextNodePtr);
    void setCategory(const string& aCategory);
    void setLine(const string& aLine);
    void setNext(Node* nextNodePtr);
    string getCategory() const;
    string getLine() const;
    Node* getNext() const;
}; // end Node
 ********1*********2*********3*********4*********5*********6*********7*********/

Node::Node() : next(nullptr) {} // end default constructor

Node::Node(const string& aCategory, const string& aLine)
    : category(aCategory), line(aLine), next(nullptr)
{
} // end constructor

Node::Node(const string& aCategory, const string& aLine, Node* nextNodePtr)
    : category(aCategory), line(aLine), next(nextNodePtr)
{
} // end constructor

void Node::setCategory(const string& aCategory)
{
    category = aCategory;
} // end setCategory

void Node::setLine(const string& aLine) { line = aLine; } // end setLine

void Node::setNext(Node* nextNodePtr) { next = nextNodePtr; } // end setNext

string Node::getCategory() const { return category; } // end getCategory

string Node::getLine() const { return line; } // end getLine

Node* Node::getNext() const { return next; } // end getNext
