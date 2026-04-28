#pragma once
#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

// 1. Власний виняток
class MyException {
    string message;
public:
    MyException(string msg) : message(msg) {}
    string what() const { return message; }
};

// 2. Виняток-нащадок від стандартного
class MyDerivedException : public invalid_argument {
public:
    MyDerivedException(string msg) : invalid_argument(msg) {}
};

// Стандартний виняток (будемо використовувати logic_error)
