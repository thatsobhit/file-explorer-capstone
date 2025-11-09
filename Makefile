
CXX=g++
CXXFLAGS=-std=c++17

all:
	$(CXX) $(CXXFLAGS) main.cpp file_explorer.cpp -o file_explorer
