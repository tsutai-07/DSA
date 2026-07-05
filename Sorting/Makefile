# Compiler and flags
CXX = g++
CXXFLAGS = -std=c++17 -Wall -I sort_utils

# Name of execution file
TARGET = main

# List of source files
SRC = main.cpp sort_utils/sort.cpp 

# Default command
all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

# Clean command
clean:
	rm -f $(TARGET)

# Compile and run command
run: all
	./$(TARGET)
