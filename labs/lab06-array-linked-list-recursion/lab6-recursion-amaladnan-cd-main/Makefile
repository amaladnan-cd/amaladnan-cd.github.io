# =====================================================
# CMP2003 Data Structures – Lab 06
# Recursion
# Multi-Target Makefile for Function-Based Testing
# =====================================================

CXX = g++
CXXFLAGS = -Wall --std=c++17

# -----------------------------------------------------
# Default target: runs all tests
# -----------------------------------------------------
all: test_recursion
	./test_recursion --success --durations yes

# -----------------------------------------------------
# Build Catch2-based test binary (student + test file)
# -----------------------------------------------------
# Note: MainProgram.cpp is already included inside test_recursion.cpp,
# so we do NOT compile or link MainProgram.o separately.
test_recursion: test_recursion.o catch_amalgamated.o
	$(CXX) $(CXXFLAGS) -Dmain=student_main test_recursion.o catch_amalgamated.o -o test_recursion

test_recursion.o: test_recursion.cpp
	$(CXX) $(CXXFLAGS) -c test_recursion.cpp -o test_recursion.o

catch_amalgamated.o: catch_amalgamated.cpp
	$(CXX) $(CXXFLAGS) -c catch_amalgamated.cpp -o catch_amalgamated.o

# -----------------------------------------------------
# Individual test targets (for autograder or debugging)
# -----------------------------------------------------
task1: test_recursion
	./test_recursion "[combination]"

task2: test_recursion
	./test_recursion "[decimalToBase]"

task3: test_recursion
	./test_recursion "[recursivePrint]"

# -----------------------------------------------------
# Manual compilation (no Catch2, for instructor demo)
# -----------------------------------------------------
manual:
	$(CXX) $(CXXFLAGS) MainProgram.cpp -o manual_run
	./manual_run

# -----------------------------------------------------
# Cleanup
# -----------------------------------------------------
clean:
	rm -f *.o test_recursion manual_run
