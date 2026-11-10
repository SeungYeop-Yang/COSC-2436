CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

TARGET = lab3_SeungYeop_Yang
SRC = lab3_SeungYeop_Yang.cpp
DEPS = $(SRC) LinkedList.h LinkedList.cpp Node.h Node.cpp

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(DEPS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)
