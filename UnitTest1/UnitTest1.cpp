#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_2.3/Point.h"
#include "../Lab_2.3/Point.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace PointUnitTests
{
    TEST_CLASS(PointUnitTests)
    {
    public:

        TEST_METHOD(TestDefaultConstructor)
        {
            // Перевіряємо, чи конструктор за замовчуванням ставить (0, 0)
            Point p;
            Assert::AreEqual(0.0, p.GetX());
            Assert::AreEqual(0.0, p.GetY());
        }

        TEST_METHOD(TestParameterizedConstructor)
        {
            // Перевіряємо конструктор з параметрами
            Point p(3.5, -4.2);
            Assert::AreEqual(3.5, p.GetX());
            Assert::AreEqual(-4.2, p.GetY());
        }

        TEST_METHOD(TestDistanceAndPolarRadius)
        {
            // Єгипетський трикутник зі сторонами 3, 4, гіпотенуза має бути 5
            Point p(3.0, 4.0);
            double expectedDistance = 5.0;
            // Третій параметр (0.001) - це допустима похибка для типу double
            Assert::AreEqual(expectedDistance, p.distanceToOrigin(), 0.001);
            Assert::AreEqual(expectedDistance, p.getPolarRadius(), 0.001);
        }

        TEST_METHOD(TestEqualityOperators)
        {
            // Перевіряємо перевантажені оператори == та !=
            Point p1(2.0, 3.0);
            Point p2(2.0, 3.0);
            Point p3(2.0, 4.0);

            Assert::IsTrue(p1 == p2);   // Має повернути true
            Assert::IsFalse(p1 == p3);  // Має повернути false
            Assert::IsTrue(p1 != p3);   // Має повернути true
        }

        TEST_METHOD(TestPrefixIncrement)
        {
            // За нашим визначенням префіксний інкремент (++obj) змінює x
            Point p(1.0, 1.0);
            ++p;
            Assert::AreEqual(2.0, p.GetX());
            Assert::AreEqual(1.0, p.GetY()); // y залишається без змін
        }

        TEST_METHOD(TestPostfixIncrement)
        {
            // За нашими правилами постфіксний інкремент (obj++) змінює y
            Point p(1.0, 1.0);
            p++;
            Assert::AreEqual(1.0, p.GetX()); // x залишається без змін
            Assert::AreEqual(2.0, p.GetY());
        }

        TEST_METHOD(TestPrefixDecrement)
        {
            // Префіксний декремент (--obj) змінює x
            Point p(5.0, 5.0);
            --p;
            Assert::AreEqual(4.0, p.GetX());
            Assert::AreEqual(5.0, p.GetY());
        }

        TEST_METHOD(TestPostfixDecrement)
        {
            // Постфіксний декремент (obj--) змінює y
            Point p(5.0, 5.0);
            p--;
            Assert::AreEqual(5.0, p.GetX());
            Assert::AreEqual(4.0, p.GetY());
        }

        TEST_METHOD(TestAssignmentOperator)
        {
            // Перевіряємо оператор присвоєння =
            Point p1(10.5, -7.3);
            Point p2;
            p2 = p1; // Копіюємо значення з p1 у p2

            Assert::AreEqual(10.5, p2.GetX());
            Assert::AreEqual(-7.3, p2.GetY());
        }
    };
}