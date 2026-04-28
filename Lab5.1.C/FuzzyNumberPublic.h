#pragma once
#include "FuzzyNumber.h"

class FuzzyNumberPublic : public FuzzyNumber {
public:
    // Конструктори
    FuzzyNumberPublic() : FuzzyNumber() {}
    FuzzyNumberPublic(double x, double l, double r) : FuzzyNumber(x, l, r) {}
    FuzzyNumberPublic(const FuzzyNumberPublic& f) : FuzzyNumber(f) {}

    // Дружні функції (бінарні операції). 
    // Реалізовані прямо в хедері для уникнення помилок LNK2019 / VCR001 у тестах
    friend FuzzyNumberPublic operator + (const FuzzyNumberPublic& A, const FuzzyNumberPublic& B) {
        return FuzzyNumberPublic(
            A.GetX() + B.GetX(),
            A.GetL() + B.GetL(),
            A.GetR() + B.GetR()
        );
    }

    friend FuzzyNumberPublic operator * (const FuzzyNumberPublic& A, const FuzzyNumberPublic& B) {
        double newX = A.GetX() * B.GetX();
        double newL = B.GetX() * A.GetL() + A.GetX() * B.GetL() - A.GetL() * B.GetL();
        double newR = B.GetX() * A.GetR() + A.GetX() * B.GetR() + A.GetR() * B.GetR();
        return FuzzyNumberPublic(newX, newL, newR);
    }

    // Унарні операції (методи класу). 
    // Префіксний інкремент
    FuzzyNumberPublic& operator ++ () {
        SetX(GetX() + 1);
        return *this;
    }

    // Постфіксний інкремент
    FuzzyNumberPublic operator ++ (int) {
        FuzzyNumberPublic temp(*this);
        SetX(GetX() + 1);
        return temp;
    }
};