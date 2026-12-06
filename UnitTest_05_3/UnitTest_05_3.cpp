#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;


double p(const double x);

namespace UnitTest053
{
    TEST_CLASS(UnitTest053)
    {
    public:

        TEST_METHOD(TestFunctionP_Branch1)
        {
            double x = 2.0;
            double expected = (cos(sin(x)) + 1.0) / (exp(-x) + 1.0);
            double actual = p(x);
            Assert::AreEqual(expected, actual, 0.0001);
        }

        TEST_METHOD(TestFunctionP_Branch2)
        {
            double x = 0.5;
            double actual = p(x);
            Assert::IsTrue(abs(actual) > 0.0);
        }
    };
}