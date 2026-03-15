#include "pch.h"
#include "CppUnitTest.h"
#include "../triad.h"
#include "../vector3D.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestTriadInitAndGetters)
        {
            Triad t;
            t.Init(1.0, 2.0, 3.0);

            Assert::AreEqual(1.0, t.getFirst());
            Assert::AreEqual(2.0, t.getSecond());
            Assert::AreEqual(3.0, t.getThird());
        }

        TEST_METHOD(TestTriadAddMultiply)
        {
            Triad t;
            t.Init(1.0, 2.0, 3.0);

            t.addNumber(2.0); // очікуємо (3,4,5)
            Assert::AreEqual(3.0, t.getFirst());
            Assert::AreEqual(4.0, t.getSecond());
            Assert::AreEqual(5.0, t.getThird());

            t.multiply(2.0); // очікуємо (6,8,10)
            Assert::AreEqual(6.0, t.getFirst());
            Assert::AreEqual(8.0, t.getSecond());
            Assert::AreEqual(10.0, t.getThird());
        }

        TEST_METHOD(TestTriadIsEqual)
        {
            Triad t1, t2;
            t1.Init(1, 2, 3);
            t2.Init(1, 2, 3);
            Triad t3;
            t3.Init(3, 2, 1);

            Assert::IsTrue(t1.isEqual(t2));
            Assert::IsFalse(t1.isEqual(t3));
        }

        TEST_METHOD(TestVector3DAddAndDot)
        {
            Triad t1, t2;
            t1.Init(1, 2, 3);
            t2.Init(4, 5, 6);

            Vector3D v1, v2;
            v1.Init(t1);
            v2.Init(t2);

            Vector3D sum = v1.addVector(v2);
            Triad sumCoords = sum.getCoords();

            // Додавання векторів
            Assert::AreEqual(5.0, sumCoords.getFirst());
            Assert::AreEqual(7.0, sumCoords.getSecond());
            Assert::AreEqual(9.0, sumCoords.getThird());

            // Скалярний добуток
            double dot = v1.dotProduct(v2); // 1*4 + 2*5 + 3*6 = 32
            Assert::AreEqual(32.0, dot);
        }

        TEST_METHOD(TestVector3DToString)
        {
            Triad t;
            t.Init(1.1, 2.2, 3.3);
            Vector3D v;
            v.Init(t);

            string expected = "x=1.1, y=2.2, z=3.3";
            Assert::AreEqual(expected, v.toString());
        }
    };
}