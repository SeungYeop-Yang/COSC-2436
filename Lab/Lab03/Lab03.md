# Lab3 - Linked Lists

## Node class

You will create a class "Node" with the following private data attributes:
- category - the category of the line (string)
- line - line from a file (string)
- next - (raw pointer to a Node)

Put your class definition in a header file and the implementation of the methods in a .cpp file.
Follow the style they use in teh book of having a "#include" for the implementation file at the bottom of the header file.

You will have the following public methods:
- Accessors and mutators for each attribute
- Constructor that initializes the attributes to nulls (empty string or nullptr for the pointer)

## LinkedList class

You will create a class "LinkedList" with the following private data attributes:
- headPtr - raw pointer to the head of the list
- numItems - number of items in the list

Put your class definition in a header file and the implementation of the methods in a .cpp file.
Follow the style they use in the book of having a "#include" for the implmentation file at the bottom of the header file.

You will have the ffollowing public methods (you can have more if you need to):
- Accessor to get the number of items in the list
- Constructor that initializes numItems to zero and headPtr to nullptr
- Copy constructor
- Add a node - this method will take as input two string values - the category and the line. It will create a node object and set the attributes. Then it will put the node in the linked list with the categories in ascending or alphabetical order and the lines within each category in descending or reverse alphabetical order. You will not add the items the sort them later - you MUST put them in the correct spot one time.
- toVector - returns vector with the contents of the list which will be a string category followed by a string line of text from the file. You will use only the "push_back" method to get the strings into the vector. Other than this and displaying the contents of the list in your client program, youu will not use a vector in your class or program. The entries in the vector will be strings in this order: category, line, category, line, category, line, etc...

## Data File
The data file contains records with two fields - a category and a line of text. Each line of text is categorized into one of an unknown number of categories.

## Client program
Your program will ask the user for the file name and open the text file, making sure the file opens correctly before processing it. Read each category/line record and store into two string variables. You do not know how many records are in the file so your program should read until it gets to the end of the file.

Your client program will declare a LinkedList object. Your program will invoke the add method on the LinkedList object passing the category and line of text for the current record until the end of the file is reached and teh file is closed.

It will then display the contents of the list (the records that were read from the file) using the "toVector" method to get this information. Display the category once with all the lines in that category indented.

You will use a class method "toVector" that puts all the category/line pairs into a vector and returns it to the program that will display it.
The entries in the vector will be strings in this order: category, line, category, line, category, line, etc...

## Add Method Details
Your add method will create the node, set the values, and put the node in the list according to the specified order. The lines of text should be grouped by category and in descending order within each category. Put the categories into the linked list in alphabetical order.

## To summarize
Your client program will do the following:
- Read file name from user
- Process each record(category/line) in the file by invoking the add method on your linked list object passing the two strings of the record.
- Close the file once the end of the file has been reached.
- Display the organized category/line pairs from the file using the class method "toVector" to get this information.

You will write all the code for processing the linked list - do not use any predefined objects in C++. You do not need to offer a user interface beyond asking for the file name and displaying the contents of the list using the “toVector” method.

You can use any of the code from the book if you find it helpful.
