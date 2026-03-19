CXX = g++
CXXFLAGS = -std=c++17 -Wall -g
OBJECTS = main.o divide.o generate_file.o rle_algo.o thread.o 
TARGET = main_program

# Default target
all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) -o $(TARGET)

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp -o main.o

divide.o: divide.cpp
	$(CXX) $(CXXFLAGS) -c divide.cpp -o divide.o

generate_file.o: generate_file.cpp
	$(CXX) $(CXXFLAGS) -c generate_file.cpp -o generate_file.o

rle_algo.o: rle_algo.cpp
	$(CXX) $(CXXFLAGS) -c rle_algo.cpp -o rle_algo.o

thread.o: thread.cpp
	$(CXX) $(CXXFLAGS) -c thread.cpp -o thread.o

# Clean the generated files
clean:
	rm -f $(OBJECTS) $(TARGET)

.PHONY: clean
