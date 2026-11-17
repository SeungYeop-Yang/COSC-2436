CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

TARGET = lab3_SeungYeop_Yang
SRC = lab3_SeungYeop_Yang.cpp
DEPS = $(SRC) LinkedList.h LinkedList.cpp Node.h Node.cpp

.PHONY: all clean test

all: $(TARGET)

$(TARGET): $(DEPS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

test: $(TARGET)
	./run_tests.sh

clean:
	rm -f $(TARGET)
