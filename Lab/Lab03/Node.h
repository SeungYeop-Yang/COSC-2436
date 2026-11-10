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

#ifndef NODE_
#define NODE_

#include <string>
using namespace std;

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

#include "Node.cpp"
#endif
