CXX = g++
CXXFLAGS = -std=c++17 -Wall -Werror
GTEST_FLAGS = -lgtest -lgtest_main -pthread

all: q1-1 q1-2 q2 test_lab_4

q1-1: q1-1.cc
	$(CXX) $(CXXFLAGS) -o q1-1 q1-1.cc

q1-2: q1-2.cc
	$(CXX) $(CXXFLAGS) -o q1-2 q1-2.cc

q2: q2.cc
	$(CXX) $(CXXFLAGS) -o q2 q2.cc

test_lab_4: test_lab_4.cc
	$(CXX) $(CXXFLAGS) -o test_lab_4 test_lab_4.cc $(GTEST_FLAGS)

clean:
	rm -f q1-1 q1-2 q2 test_lab_4