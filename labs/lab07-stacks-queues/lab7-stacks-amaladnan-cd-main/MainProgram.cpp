/******************************************************
 CMP2003 – Lab 07
 Stack (Linked List) & Infix → Postfix Conversion

 STUDENT SKELETON FILE
******************************************************/

#include <iostream>
#include <string>
using namespace std;

// =====================
// Node struct
// =====================
struct node {
    char data;
    node* link;
};

// =====================
// Stack class definition
// =====================
class Stack {
public:
    Stack();               // TODO
    ~Stack();              // TODO
    bool isEmptyStack() const;  // TODO
    bool isFullStack() const;   // TODO
    void initializeStack();     // TODO
    void push(const char& newItem); // TODO
    char top() const;            // TODO
    void pop();                  // TODO
    void showStack();            // TODO

private:
    node* stackTop;
};

// ---------- Constructor ----------
Stack::Stack() {
    stackTop = nullptr;
    //TODO
}

// ---------- isFullStack ----------
bool Stack::isFullStack() const {
    // TODO
    return false;
}

// ============ TODO: Implement the rest ============
// Destructor
Stack::~Stack() {
    initializeStack();
    // TODO
}

bool Stack::isEmptyStack() const {
    
    // TODO
    return (stackTop == nullptr);
}

void Stack::initializeStack() {
    // TODO
    node*temp;
    while(stackTop!=nullptr){
        temp=stackTop;
        stackTop=stackTop->link;
        delete temp;
    
    }
}

void Stack::push(const char& newItem) {
    node*newNode = new node;
    newNode->data= newItem;
    newNode-> link= stackTop;
    stackTop= newNode;
    // TODO
}

char Stack::top() const {
    if (isEmptyStack()){
        cout << "Error: stack is empty.\n";
        exit(1);
    }
    // TODO
    return stackTop->data;
}

void Stack::pop() {
     if (isEmptyStack()){
        cout << "Error: stack is empty.\n";
        exit(1);
     }
     node*temp=stackTop;
     stackTop=stackTop->link;
     delete temp;
    // TODO
}

void Stack::showStack() {
    node*curr = stackTop;
    while (curr != nullptr){
        cout<<curr-> data << " ";
        curr = curr->link;
    }
cout<< endl;
    // TODO
}

// =====================
// precedence function
// =====================
// return precedence level
int prec(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/' || op == '%') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

// return true if op1 should pop before op2
bool shouldPop(char opOnStack, char opIncoming) {
    int p1 = prec(opOnStack);
    int p2 = prec(opIncoming);

    // Unknown operator or '('
    if (opOnStack == '(') return false;

    // If incoming operator has lower precedence → pop
    if (p1 > p2) return true;

    // If same precedence:
    // LEFT associative → pop
    // RIGHT associative → do NOT pop
    if (p1 == p2) {
        // ^ is right associative
        if (opIncoming == '^')
            return false; // do not pop on equal precedence
        else
            return true;  // pop for +, -, *, /, %
    }

    return false;
}



// =====================
// convertToPostfix
// =====================
string convertToPostfix(const string& infx) {
    Stack stack;
    string pfx = "";
 
    for (char sym : infx) {
 
        if (isspace(sym))
            continue;
 
        // operand
        if (isalnum(sym)) {
            pfx += sym;
        }
        // left parenthesis
        else if (sym == '(') {
            stack.push(sym);
        }
        // right parenthesis
        else if (sym == ')') {
            while (!stack.isEmptyStack() && stack.top() != '(') {
                pfx += stack.top();
                stack.pop();
            }
            stack.pop(); // remove '('
        }
        // operator
        else {
            while (!stack.isEmptyStack() &&
                shouldPop(stack.top(), sym))
            {
                pfx += stack.top();
                stack.pop();
            }
            stack.push(sym);
        }
    }
 
    // pop remaining operators
    while (!stack.isEmptyStack()) {
        pfx += stack.top();
        stack.pop();
    }
 
    return pfx;
}

// =====================
// Main: For testing
// =====================
#ifndef CATCH_TESTING
int main() {
    cout << "=== CMP2003 – Lab 07: Infix to Postfix Test Suite ===\n\n";

    // Automatic test cases
    string tests[] = {
        "A+B",
        "A+B*C",
        "(A+B)*C",
        "A*(B+C)-D/E",
        "((A+B)*C)-D",
        "A+B*C-D/E+F",
        "A*(B*(C+D))",
        "((A+B)*(C-D))/E",
        "(A+(B*C-(D/E^F)*G)*H)"  // ^ ignored since only + - * /
    };

    int numTests = sizeof(tests)/sizeof(tests[0]);

    for (int i = 0; i < numTests; i++) {
        cout << "Test " << i+1 << ": " << tests[i] << endl;
        cout << "Postfix: " << convertToPostfix(tests[i]) << "\n\n";
    }

    return 0;
}
#endif
