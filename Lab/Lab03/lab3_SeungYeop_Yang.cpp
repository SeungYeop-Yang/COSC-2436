/********1*********2*********3*********4*********5*********6*********7*********8

Lab 03: Linked List

Client program
Your program will ask the user for the file name and open the text file, making
sure the file opens correctly before processing it. Read each category/line
record and store into two string variables. You do not know how many records are
in the file so your program should read until it gets to the end of the file.

Your client program will declare a LinkedList object. Your program will invoke
the add method on the LinkedList object passing the category and line of text
for the current record until the end of the file is reached and teh file is
closed.

It will then display the contents of the list (the records that were read from
the file) using the "toVector" method to get this information. Display the
category once with all the lines in that category indented.

You will use a class method "toVector" that puts all the category/line pairs
into a vector and returns it to the program that will display it. The entries in
the vector will be strings in this order: category, line, category, line,
category, line, etc...


 ********1*********2*********3*********4*********5*********6*********7*********/
#define DEBUG false

#include "LinkedList.h"
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

void debugPrint(string);

int main()
{
    // filename to get from user and input file stream to read the file
    string filename;
    ifstream inputFile;

    // LinkedList object to store the category/line pairs read from the file
    LinkedList inputList;
    // temporary variables to hold the category and line read from the file
    string tempCategory, tempLine;

    // ask the user for the name of the input file
    cout << "Please enter the name of the input file: ";
    getline(cin >> ws, filename);
    // debugPrint filename
    debugPrint("debugPrint main filename: " + filename);

    // open the file
    inputFile.open(filename);
    if (!inputFile) {
        cerr << "Error opening file: " << filename << endl;
        exit(1);
    }

    while (getline(inputFile, tempCategory) && getline(inputFile, tempLine)) {
        debugPrint("debugPrint main tempCategory: " + tempCategory);
        debugPrint("debugPrint main tempLine: " + tempLine);

        // remove any carriage return characters from the end of the strings
        // this is necessary for the files saved in Windows format,
        // which have a carriage return at the end of each line '\r\n'
        if (!tempCategory.empty() && tempCategory.back() == '\r')
            tempCategory.pop_back();
        if (!tempLine.empty() && tempLine.back() == '\r')
            tempLine.pop_back();
        // skip if either the category or line is empty
        if (tempCategory.empty() || tempLine.empty()) {
            debugPrint("debugPrint main: empty category or line, skipping");
            continue;
        }
        // add the category and line to the linked list
        inputList.add(tempCategory, tempLine);
    }
    // close the file
    inputFile.close();

    // convert the linked list to a vector and display the contents
    vector<string> listVector = inputList.toVector();

    // debugPrint the size of the vector
    debugPrint("debugPrint main listVector size: " +
               to_string(listVector.size()));

    // Display the category once with all the lines in that category indented.
    string currentCategory = "";
    for (size_t i = 0; i < listVector.size(); i += 2) {
        if (listVector[i] != currentCategory) {
            currentCategory = listVector[i];
            cout << currentCategory << endl;
        }
        cout << "    " << listVector[i + 1] << endl;
    }
    // return 0 to indicate successful completion of the program
    return 0;
}

void debugPrint(string message)
{
    if (DEBUG) {
        cout << message << endl;
    }
}
