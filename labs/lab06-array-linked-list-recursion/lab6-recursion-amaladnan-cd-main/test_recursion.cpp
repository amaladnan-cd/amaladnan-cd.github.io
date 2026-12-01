/************************************************************
 CMP2003 Data Structures
 Lab 06 – Recursion
 Automated Tests (Catch2)
************************************************************/

#define CATCH_CONFIG_MAIN
#define CATCH_TESTING
#include "catch_amalgamated.hpp"

#include <sstream>
#include <iostream>
using namespace std;

// Include student's implementation
#include "MainProgram.cpp"

/* ==========================================================
   TASK 1 - combination(n, r)
   ========================================================== */
TEST_CASE("Task1 - Combination Function", "[combination]") {
    REQUIRE(combination(5, 3) == 10);
    REQUIRE(combination(9, 4) == 126);
    REQUIRE(combination(0, 0) == 1);
    REQUIRE(combination(6, 0) == 1);
    REQUIRE(combination(6, 6) == 1);
    REQUIRE(combination(7, 2) == 21);
}

/* ==========================================================
   TASK 2 - decimalToBase
   ========================================================== */
TEST_CASE("Task2 - Decimal to Base Conversion", "[decimalToBase]") {
    ostringstream out;
    streambuf* oldCout = cout.rdbuf(out.rdbuf()); // redirect cout

    decimalToBase(9098, 20); cout << endl;
    decimalToBase(692, 27);  cout << endl;
    decimalToBase(753, 16);  cout << endl;

    cout.rdbuf(oldCout); // restore cout
    string result = out.str();

    // Verify partial matches of expected outputs
    REQUIRE(result.find("12EI") != string::npos); // 9098 base 20
    REQUIRE(result.find("PH")   != string::npos); // 692 base 27
    REQUIRE(result.find("2F1")  != string::npos); // 753 base 16
}

/* ==========================================================
   TASK 3 - OrderedLinkedList recursivePrint()
   ========================================================== */
TEST_CASE("Task3 - OrderedLinkedList recursivePrint()", "[recursivePrint]") {
    ostringstream out;
    streambuf* oldCout = cout.rdbuf(out.rdbuf()); // redirect cout

    OrderedLinkedList<int> list;
    list.insertLast(10);
    list.insertLast(20);
    list.insertLast(30);

    list.recursivePrint();

    cout.rdbuf(oldCout); // restore cout
    string output = out.str();

    // Check presence of expected numbers
    REQUIRE(output.find("10") != string::npos);
    REQUIRE(output.find("20") != string::npos);
    REQUIRE(output.find("30") != string::npos);
    // and confirmation text
    REQUIRE(output.find("Recursive") != string::npos);
}

