/************************************************************
 CMP2003 Data Structures
 Lab 06 – Recursion
 Student Skeleton File
************************************************************/

#include <iostream>
#include <cassert>
using namespace std;

/* ==========================================================
   (TASK 1) Recursive Combination Function C(n, r)
   ----------------------------------------------------------
   Formula:
     C(n, 0) = 1
     C(n, n) = 1
     C(n, r) = C(n - 1, r - 1) + C(n - 1, r)
   ========================================================== */

// TODO: Implement this function recursively.
// Write base cases and the general recursive formula.
int combination(int n, int r) {
    // TODO: Implement recursive definition
    
    if (r==0||r==n)
        return 1;
    return combination(n - 1, r - 1) + combination(n - 1, r);
    
    return 0;  // temporary
}

/* ==========================================================
   (TASK 2) Recursive Decimal-to-Base Conversion
   ----------------------------------------------------------
   Converts decimal integer n into base b (2 ≤ b ≤ 36)
   Prints digits directly in correct order using recursion.
   ========================================================== */

// TODO: Implement this function recursively.
// Use characters '0'-'9' and 'A'-'Z' for digits.
void decimalToBase(int n, int base) {
    const char digits[] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    
    if (n<base){
        cout<<digits[n];
        return;
    }
    
    decimalToBase(n/ base, base);
    cout<<digits[n%base];
        
    
}

/* ==========================================================
   (TASK 3) OrderedLinkedList with Recursive Print
   ----------------------------------------------------------
   Inherit from LinkedListType and implement recursivePrint()
   ========================================================== */
       // TODO: Implement helper function



// =======================================
// (i) Struct Definition of nodeType
// =======================================
template <class Type>
struct nodeType {
    Type info;
    nodeType<Type>* link;
};

// =======================================
// (ii) LinkedListType Class Declaration
// =======================================
template <class Type>
class LinkedListType {
protected:
    int count;
    nodeType<Type>* first;
    nodeType<Type>* last;

public:
    LinkedListType();
    LinkedListType(const LinkedListType<Type>& other);
    ~LinkedListType();

    void initializeList();
    bool isEmptyList() const;
    void print() const;
    int length() const;
    void destroyList();
    Type front() const;
    Type back() const;
    bool search(const Type& searchItem) const;
    void insertFirst(const Type& newItem);
    void insertLast(const Type& newItem);
    void deleteNode(const Type& deleteItem);

private:
    void copyList(const LinkedListType<Type>& other);
};

// =======================================
// (iii) LinkedListType Function Definitions
// =======================================

template <class Type>
LinkedListType<Type>::LinkedListType() {
    first = last = nullptr;
    count = 0;
}

template <class Type>
LinkedListType<Type>::LinkedListType(const LinkedListType<Type>& other) {
    first = last = nullptr;
    count = 0;
    copyList(other);
}

template <class Type>
LinkedListType<Type>::~LinkedListType() {
    destroyList();
}

template <class Type>
void LinkedListType<Type>::initializeList() {
    destroyList();
}

template <class Type>
bool LinkedListType<Type>::isEmptyList() const {
    return (first == nullptr);
}

template <class Type>
void LinkedListType<Type>::print() const {
    nodeType<Type>* current = first;
    while (current != nullptr) {
        cout << current->info << " ";
        current = current->link;
    }
}

template <class Type>
int LinkedListType<Type>::length() const {
    return count;
}

template <class Type>
void LinkedListType<Type>::destroyList() {
    nodeType<Type>* temp;
    while (first != nullptr) {
        temp = first;
        first = first->link;
        delete temp;
    }
    last = nullptr;
    count = 0;
}

template <class Type>
Type LinkedListType<Type>::front() const {
    assert(first != nullptr && "List is empty");
    return first->info;
}

template <class Type>
Type LinkedListType<Type>::back() const {
    assert(last != nullptr && "List is empty");
    return last->info;
}

template <class Type>
bool LinkedListType<Type>::search(const Type& searchItem) const {
    nodeType<Type>* current = first;
    while (current != nullptr) {
        if (current->info == searchItem)
            return true;
        current = current->link;
    }
    return false;
}

template <class Type>
void LinkedListType<Type>::insertFirst(const Type& newItem) {
    nodeType<Type>* newNode = new nodeType<Type>;
    newNode->info = newItem;
    newNode->link = first;
    first = newNode;
    if (last == nullptr)
        last = newNode;
    count++;
}

template <class Type>
void LinkedListType<Type>::insertLast(const Type& newItem) {
    nodeType<Type>* newNode = new nodeType<Type>;
    newNode->info = newItem;
    newNode->link = nullptr;

    if (first == nullptr) {
        first = last = newNode;
    } else {
        last->link = newNode;
        last = newNode;
    }
    count++;
}

template <class Type>
void LinkedListType<Type>::deleteNode(const Type& deleteItem) {
    if (first == nullptr) {
        cout << "Cannot delete from an empty list." << endl;
        return;
    }

    nodeType<Type>* current;
    nodeType<Type>* trailCurrent;
    bool found = false;

    if (first->info == deleteItem) {
        current = first;
        first = first->link;
        if (first == nullptr)
            last = nullptr;
        delete current;
        count--;
        found = true;
    } else {
        trailCurrent = first;
        current = first->link;

        while (current != nullptr && !found) {
            if (current->info != deleteItem) {
                trailCurrent = current;
                current = current->link;
            } else {
                found = true;
            }
        }

        if (found) {
            trailCurrent->link = current->link;
            if (current == last)
                last = trailCurrent;
            delete current;
            count--;
        } else {
            cout << "Item not found in the list." << endl;
        }
    }
}

template <class Type>
void LinkedListType<Type>::copyList(const LinkedListType<Type>& other) {
    if (this == &other)
        return;

    if (first != nullptr)
        destroyList();

    if (other.first == nullptr) {
        first = last = nullptr;
        count = 0;
    } else {
        nodeType<Type>* current = other.first;
        count = other.count;

        first = new nodeType<Type>;
        first->info = current->info;
        first->link = nullptr;
        last = first;
        current = current->link;

        while (current != nullptr) {
            nodeType<Type>* newNode = new nodeType<Type>;
            newNode->info = current->info;
            newNode->link = nullptr;
            last->link = newNode;
            last = newNode;
            current = current->link;
        }
    }
}

/* ==========================================================
   OrderedLinkedList (inherits LinkedListType)
   Adds recursive print function
   ========================================================== */
template <class Type>
class OrderedLinkedList : public LinkedListType<Type> {
public:
    // TODO: Implement recursivePrint() that calls helper recursively.
    void recursivePrint() const {
        cout << "[Recursive print]: ";
        // TODO: call helper here
        recursivePrintHelper(this->first);
        cout << endl;
    }

private:
    // TODO: Implement helper function
    void recursivePrintHelper(nodeType<Type>* node) const {
        if(node==nullptr){
            return;
            
        }
            
        cout<<node->info<<" ";
        recursivePrintHelper(node->link);
    }
        
        
};

/* ==========================================================
   MAIN PROGRAM (for manual testing)
   ========================================================== */
#ifndef CATCH_TESTING
int main() {
    cout << "==== Task 1: Combination Function ====" << endl;
    cout << "C(5, 3) = " << combination(5, 3) << endl;
    cout << "C(9, 4) = " << combination(9, 4) << endl;

    cout << "\n==== Task 2: Decimal to Base Conversion ====" << endl;
    cout << "9098 in base 20 = ";
    decimalToBase(9098, 20);
    cout << endl;

    cout << "692 in base 27 = ";
    decimalToBase(692, 27);
    cout << endl;

    cout << "753 in base 16 = ";
    decimalToBase(753, 16);
    cout << endl;

    cout << "\n==== Task 3: Ordered Linked List (Recursive Print) ====" << endl;
    OrderedLinkedList<int> list;
    list.insertLast(10);
    list.insertLast(20);
    list.insertLast(30);
    list.insertLast(40);

    list.recursivePrint();

    return 0;
}
#endif
