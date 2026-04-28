#include "FuzzyNumber.h"
#include <sstream>

FuzzyNumber::FuzzyNumber() : x(0), l(0), r(0) {}

FuzzyNumber::FuzzyNumber(double x, double l, double r) throw(MyException, MyDerivedException, logic_error) {
    if (l < 0 || r < 0) throw MyException("Error: l and r must be non-negative!");
    this->x = x;
    this->l = l;
    this->r = r;
}

FuzzyNumber::FuzzyNumber(const FuzzyNumber& f) : x(f.x), l(f.l), r(f.r) {}

FuzzyNumber::FuzzyNumber(string str) throw(MyDerivedException) {
    // ќч≥куЇмо формат "(x, l, r)"
    try {
        size_t first = str.find('(');
        size_t last = str.find(')');
        string content = str.substr(first + 1, last - first - 1);
        stringstream ss(content);
        char c1, c2;
        ss >> x >> c1 >> l >> c2 >> r;
    }
    catch (...) {
        throw MyDerivedException("Invalid string format for FuzzyNumber!");
    }
}

void FuzzyNumber::SetL(double value) {
    if (value < 0) throw logic_error("L cannot be negative");
    l = value;
}

void FuzzyNumber::SetR(double value) {
    if (value < 0) throw logic_error("R cannot be negative");
    r = value;
}

FuzzyNumber::operator string() const {
    stringstream ss;
    ss << "(" << x - l << ", " << x << ", " << x + r << ")";
    return ss.str();
}

std::ostream& operator << (std::ostream& out, const FuzzyNumber& f) {
    out << (string)f;
    return out;
}

std::istream& operator >> (std::istream& in, FuzzyNumber& f) {
    double x, l, r;
    std::cout << "x: "; in >> x;
    std::cout << "l: "; in >> l;
    std::cout << "r: "; in >> r;
    if (l < 0 || r < 0) throw MyDerivedException("Negative l or r in Read");
    f.SetX(x); f.SetL(l); f.SetR(r);
    return in;
}