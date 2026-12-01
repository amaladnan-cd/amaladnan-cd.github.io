#define CATCH_CONFIG_MAIN
#define CATCH_TESTING
#include "catch_amalgamated.hpp"
#include <iostream>
using namespace std;

extern int student_main();      // avoid duplicate main
#include "MainProgram.cpp"      // student file

/************************************************************
 CMP2003 – Data Structures Lab 05
 Linked List Autograder
 ------------------------------------------------------------
 Each test corresponds to one graded requirement:
   [destroyList] → Task 1
   [search]      → Task 2
   [insertFirst] → Task 3
   [insertLast]  → Task 4
************************************************************/

// Helper: capture printed output
template <typename T>
std::string capturePrint(LinkedListType<T>& list) {
    std::ostringstream oss;
    std::streambuf* oldBuf = std::cout.rdbuf(oss.rdbuf());
    list.print();
    std::cout.rdbuf(oldBuf);
    return oss.str();
}

// ---------------------------------------------------------
// Task 1 – destroyList
// ---------------------------------------------------------
TEST_CASE("Task 1 – destroyList clears the list", "[destroyList]") {
    LinkedListType<int> list;
    list.insertLast(10);
    list.insertLast(20);
    list.insertLast(30);
    REQUIRE(list.length() == 3);

    list.destroyList();
    REQUIRE(list.length() == 0);
    REQUIRE(list.isEmptyList() == true);
}

// ---------------------------------------------------------
// Task 2 – search
// ---------------------------------------------------------
TEST_CASE("Task 2 – search finds and misses correctly", "[search]") {
    LinkedListType<int> list;
    list.insertLast(5);
    list.insertLast(15);
    list.insertLast(25);
    list.insertLast(35);

    REQUIRE(list.search(5) == true);
    REQUIRE(list.search(35) == true);
    REQUIRE(list.search(100) == false);
    REQUIRE(list.search(-1) == false);
}

// ---------------------------------------------------------
// Task 3 – insertFirst
// ---------------------------------------------------------
TEST_CASE("Task 3 – insertFirst puts elements in front", "[insertFirst]") {
    LinkedListType<int> list;
    list.insertFirst(10);
    list.insertFirst(20);
    list.insertFirst(30);

    REQUIRE(list.length() == 3);
    REQUIRE(list.front() == 30);
    REQUIRE(list.back() == 10);

    std::string out = capturePrint(list);
    REQUIRE(out == "30 20 10 ");
}

// ---------------------------------------------------------
// Task 4 – insertLast
// ---------------------------------------------------------
TEST_CASE("Task 4 – insertLast appends elements at end", "[insertLast]") {
    LinkedListType<int> list;
    list.insertLast(11);
    list.insertLast(22);
    list.insertLast(33);

    REQUIRE(list.length() == 3);
    REQUIRE(list.front() == 11);
    REQUIRE(list.back() == 33);

    std::string out = capturePrint(list);
    REQUIRE(out == "11 22 33 ");
}
