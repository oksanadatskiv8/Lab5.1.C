#include <iostream>
#include "FuzzyNumberPublic.h"

#pragma pack(push, 1)
struct PackedFuzzy { double x, l, r; };
#pragma pack(pop)

void TestExceptions() {
    // 1. Передача за значенням (власний виняток)
    try {
        cout << "Testing MyException (by value):" << endl;
        FuzzyNumber test(10, -5, 2);
    }
    catch (MyException e) {
        cout << "Caught: " << e.what() << endl;
    }

    // 2. Передача за посиланням (виняток-нащадок)
    try {
        cout << "\nTesting MyDerivedException (by reference):" << endl;
        FuzzyNumber test("invalid string");
    }
    catch (const MyDerivedException& e) {
        cout << "Caught: " << e.what() << endl;
    }

    // 3. Передача за вказівником (стандартний виняток)
    try {
        cout << "\nTesting logic_error (by pointer):" << endl;
        FuzzyNumber test;
        throw new logic_error("Pointer exception test");
    }
    catch (logic_error* e) {
        cout << "Caught: " << e->what() << endl;
        delete e;
    }
}

int main() {
    TestExceptions();

    cout << "\n--- Working with objects ---" << endl;
    FuzzyNumberPublic A(5, 1, 1), B(2, 0.5, 0.5);

    cout << "A: " << A << endl;
    cout << "B: " << B << endl;

    FuzzyNumberPublic C = A + B;
    cout << "A + B = " << C << endl;

    FuzzyNumberPublic D = A * B;
    cout << "A * B = " << D << endl;

    cout << "\nSize of class: " << sizeof(FuzzyNumber) << " bytes" << endl;
    cout << "Size with #pragma pack(1): " << sizeof(PackedFuzzy) << " bytes" << endl;

    return 0;
}