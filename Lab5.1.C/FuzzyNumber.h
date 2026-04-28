#pragma once
#include <iostream>
#include <string>
#include "Exception.h"

class FuzzyNumber {
    double x, l, r;
public:
    FuzzyNumber();
    FuzzyNumber(double x, double l, double r) throw(MyException, MyDerivedException, logic_error);
    FuzzyNumber(const FuzzyNumber& f);
    FuzzyNumber(string str) throw(MyDerivedException); // Ініціалізація рядком

    void SetX(double value) { x = value; }
    void SetL(double value);
    void SetR(double value);

    double GetX() const { return x; }
    double GetL() const { return l; }
    double GetR() const { return r; }

    friend std::ostream& operator << (std::ostream& out, const FuzzyNumber& f);
    friend std::istream& operator >> (std::istream& in, FuzzyNumber& f);

    operator string() const;
};

