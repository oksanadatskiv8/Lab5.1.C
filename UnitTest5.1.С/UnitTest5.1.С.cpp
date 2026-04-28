#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.1.C/FuzzyNumberPublic.h" 
#include "../Lab5.1.C/Exception.h"
#include "../Lab5.1.C/FuzzyNumber.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(FuzzyNumberTests)
    {
    public:

        TEST_METHOD(TestConstructor)
        {
            FuzzyNumberPublic A(5.0, 1.0, 2.0);

            // Перевіряємо, чи правильно записалися значення
            Assert::AreEqual(5.0, A.GetX());
            Assert::AreEqual(1.0, A.GetL());
            Assert::AreEqual(2.0, A.GetR());
        }

        TEST_METHOD(TestAddition)
        {
            FuzzyNumberPublic A(5.0, 1.0, 1.0);
            FuzzyNumberPublic B(2.0, 0.5, 0.5);

            FuzzyNumberPublic C = A + B;

            // Перевіряємо додавання за формулою
            Assert::AreEqual(7.0, C.GetX());
            Assert::AreEqual(1.5, C.GetL());
            Assert::AreEqual(1.5, C.GetR());
        }

        TEST_METHOD(TestMultiplication)
        {
            FuzzyNumberPublic A(5.0, 1.0, 1.0);
            FuzzyNumberPublic B(2.0, 0.5, 0.5);

            FuzzyNumberPublic C = A * B;

            // Перевіряємо множення за формулою з твого варіанту
            Assert::AreEqual(10.0, C.GetX());
            Assert::AreEqual(4.0, C.GetL());
            Assert::AreEqual(5.0, C.GetR());
        }

        TEST_METHOD(TestExceptions)
        {
            // Перевіряємо, чи генерується виняток при від'ємному зміщенні (l або r)
            auto createInvalidFuzzy = [] { FuzzyNumberPublic A(10.0, -5.0, 2.0); };
            Assert::ExpectException<MyException>(createInvalidFuzzy);
        }

        TEST_METHOD(TestIncrement)
        {
            FuzzyNumberPublic A(5.0, 1.0, 1.0);
            ++A; // Префіксний інкремент (має збільшити X на 1)

            Assert::AreEqual(6.0, A.GetX());
            Assert::AreEqual(1.0, A.GetL());
            Assert::AreEqual(1.0, A.GetR());
        }
    };
}