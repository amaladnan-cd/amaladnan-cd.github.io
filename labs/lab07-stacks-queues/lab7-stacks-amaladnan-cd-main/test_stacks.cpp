#define CATCH_CONFIG_MAIN
#include "catch_amalgamated.hpp"

#define CATCH_TESTING
#include "MainProgram.cpp"   // Student's implementation

using namespace std;


// ============================================================================
// TASK 1 — isEmptyStack() (10 pts)
// ============================================================================
TEST_CASE("Task1: isEmptyStack", "[task1]") {
    Stack s;

    REQUIRE(s.isEmptyStack() == true);

    s.push('A');
    REQUIRE(s.isEmptyStack() == false);

    s.pop();
    REQUIRE(s.isEmptyStack() == true);
}


// ============================================================================
// TASK 2 — isFullStack() (5 pts)
// ============================================================================
TEST_CASE("Task2: isFullStack always false", "[task2]") {
    Stack s;

    REQUIRE(s.isFullStack() == false);

    s.push('A');
    s.push('B');
    REQUIRE(s.isFullStack() == false);  // Linked list never full
}


// ============================================================================
// TASK 3 — initializeStack() (10 pts)
// ============================================================================
TEST_CASE("Task3: initializeStack clears the stack", "[task3]") {
    Stack s;

    s.push('X');
    s.push('Y');
    s.push('Z');

    REQUIRE(s.isEmptyStack() == false);

    s.initializeStack();
    REQUIRE(s.isEmptyStack() == true);
}


// ============================================================================
// TASK 4 — push() (10 pts)
// ============================================================================
TEST_CASE("Task4: push adds items to the top", "[task4]") {
    Stack s;

    s.push('A');
    REQUIRE(s.top() == 'A');

    s.push('B');
    REQUIRE(s.top() == 'B');

    s.push('C');
    REQUIRE(s.top() == 'C');
}


// ============================================================================
// TASK 5 — top() (10 pts)
// ============================================================================
TEST_CASE("Task5: top returns last pushed item", "[task5]") {
    Stack s;

    s.push('A');
    s.push('B');
    s.push('C');

    REQUIRE(s.top() == 'C');
}


// ============================================================================
// TASK 6 — pop() (10 pts)
// ============================================================================
TEST_CASE("Task6: pop removes top element", "[task6]") {
    Stack s;

    s.push('A');
    s.push('B');
    s.push('C');

    REQUIRE(s.top() == 'C');

    s.pop();
    REQUIRE(s.top() == 'B');

    s.pop();
    REQUIRE(s.top() == 'A');
}


// ============================================================================
// TASK 7 — showStack() (5 pts)
// (We only verify that it does NOT crash.)
// ============================================================================
TEST_CASE("Task7: showStack does not crash", "[task7]") {
    Stack s;

    s.push('A');
    s.push('B');
    s.push('C');

    REQUIRE_NOTHROW(s.showStack());
}


// ============================================================================
// TASK 8 — convertToPostfix() FULL EVALUATION (40 pts)
// ============================================================================
TEST_CASE("Task8: convertToPostfix full tests", "[task8]") {

    // ---------- Basic ----------
    REQUIRE(convertToPostfix("A+B") == "AB+");
    REQUIRE(convertToPostfix("A+B*C") == "ABC*+");
    REQUIRE(convertToPostfix("(A+B)*C") == "AB+C*");

    // ---------- Mixed operators ----------
    REQUIRE(convertToPostfix("A*B+C") == "AB*C+");
    REQUIRE(convertToPostfix("A+B-C") == "AB+C-");
    REQUIRE(convertToPostfix("A*B/C") == "AB*C/");
    REQUIRE(convertToPostfix("A/B*C") == "AB/C*");

    // ---------- Nested parentheses ----------
    REQUIRE(convertToPostfix("((A+B)*C)-D") == "AB+C*D-");
    REQUIRE(convertToPostfix("A*(B*(C+D))") == "ABCD+**");

    // ---------- Mixed full expression ----------
    REQUIRE(convertToPostfix("A*(B+C)-D/E") == "ABC+*DE/-");
    REQUIRE(convertToPostfix("A+B*C-D/E+F") == "ABC*+DE/-F+");
    REQUIRE(convertToPostfix("((A+B)*(C-D))/E") == "AB+CD-*E/");

    // ---------- Right associative exponent ----------
    REQUIRE(convertToPostfix("A^B^C") == "ABC^^");

    // ---------- Complex ----------
    REQUIRE(convertToPostfix("A+(B*C-(D/E^F)*G)*H")
            == "ABC*DEF^/G*-H*+");
}
