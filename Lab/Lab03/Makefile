CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

TARGET = lab03
SOURCES = main.cpp

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

test: $(TARGET)
	./run_tests.sh

clean:
	rm -f $(TARGET)

.PHONY: all clean test
