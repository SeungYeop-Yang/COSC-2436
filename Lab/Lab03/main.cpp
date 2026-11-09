#include <fstream>
#include <iostream>
#include <string>
#include <vector>

#include "LinkedList.h"

int main()
{
    std::string fileName;
    std::cout << "Enter the file name: ";
    std::cin >> fileName;

    std::ifstream inputFile(fileName);
    if (!inputFile)
    {
        std::cout << "Could not open file: " << fileName << std::endl;
        return 1;
    }

    LinkedList dataList;
    std::string category;
    std::string line;

    while (std::getline(inputFile, category))
    {
        if (category.empty())
        {
            continue;
        }

        if (!std::getline(inputFile, line))
        {
            break;
        }

        if (!line.empty())
        {
            dataList.add(category, line);
        }
    }

    inputFile.close();

    std::vector<std::string> records = dataList.toVector();
    if (records.empty())
    {
        std::cout << "No records found." << std::endl;
        return 0;
    }

    std::string currentCategory = "";
    for (std::size_t i = 0; i < records.size(); i += 2)
    {
        if (records[i] != currentCategory)
        {
            currentCategory = records[i];
            std::cout << currentCategory << std::endl;
        }

        std::cout << "    " << records[i + 1] << std::endl;
    }

    return 0;
}
