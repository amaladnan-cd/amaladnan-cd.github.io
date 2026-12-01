CXX = g++
CXXFLAGS = -Wall --std=c++17

TARGET = runTests

TESTS = $(wildcard test_*.cpp)
TEST_OBJS = $(TESTS:.cpp=.o)

all: $(TARGET)

$(TARGET): catch_amalgamated.o $(TEST_OBJS)
	$(CXX) $(CXXFLAGS) catch_amalgamated.o $(TEST_OBJS) -o $(TARGET)

catch_amalgamated.o: catch_amalgamated.cpp
	$(CXX) $(CXXFLAGS) -c catch_amalgamated.cpp -o catch_amalgamated.o

# Compile test files only
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f *.o $(TARGET)
