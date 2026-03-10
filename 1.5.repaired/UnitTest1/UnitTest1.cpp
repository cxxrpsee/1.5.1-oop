#include "pch.h"
#include "CppUnitTest.h"
#include "../1.5.repaired/Time.h"
#include <string>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestTime
{
    TEST_CLASS(UnitTestTime)
    {
    public:

        TEST_METHOD(ToStringTest)
        {
            Time t;
            t.Init(1, 2, 3);

            Assert::IsTrue(t.toString() == "01:02:03");
        }

        TEST_METHOD(SetHoursValidTest)
        {
            Time t;
            t.Init(10, 20, 30);

            bool result = t.setHours(23);

            Assert::IsTrue(result);
            Assert::IsTrue(t.getHours() == 23);
            Assert::IsTrue(t.toString() == "23:20:30");
        }

        TEST_METHOD(SetHoursInvalidTest)
        {
            Time t;
            t.Init(10, 20, 30);

            bool result = t.setHours(99);

            Assert::IsFalse(result);
            Assert::IsTrue(t.toString() == "10:20:30");
        }

        TEST_METHOD(IsGreaterTest)
        {
            Time t1(10, 0, 0);
            Time t2(5, 0, 0);

            Assert::IsTrue(t1.isGreater(t2));
            Assert::IsFalse(t2.isGreater(t1));
        }

        TEST_METHOD(IsEqualTest)
        {
            Time t1(12, 30, 45);
            Time t2(12, 30, 45);

            Assert::IsTrue(t1.isEqual(t2));
            Assert::IsFalse(t1.isNotEqual(t2));
        }

        TEST_METHOD(SetMinutesValidTest)
        {
            Time t;
            t.Init(10, 20, 30);

            bool result = t.setMinutes(45);

            Assert::IsTrue(result);
            Assert::IsTrue(t.getMinutes() == 45);
            Assert::IsTrue(t.toString() == "10:45:30");
        }

        TEST_METHOD(SetSecondsValidTest)
        {
            Time t;
            t.Init(10, 20, 30);

            bool result = t.setSeconds(50);

            Assert::IsTrue(result);
            Assert::IsTrue(t.getSeconds() == 50);
            Assert::IsTrue(t.toString() == "10:20:50");
        }
    };
}