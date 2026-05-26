#include "pch.h"
#include "CppUnitTest.h"
#include "../lab 8.1.string/lab 8.1.string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestString
{
    TEST_CLASS(UnitTestString)
    {
    public:

        TEST_METHOD(TestCountBasicChars)
        {
            std::string s = "BASIC_TEST_ABC";
            int b, a, st, i, c;

            int total = CountBasicChars(s, b, a, st, i, c);

            Assert::AreEqual(9, total);
            Assert::AreEqual(2, b);
            Assert::AreEqual(2, a);
            Assert::AreEqual(2, st);
            Assert::AreEqual(1, i);
            Assert::AreEqual(2, c);
        }

        TEST_METHOD(TestChangeString)
        {
            std::string s = "MY_BASIC_PROGRAM_AND_BASIC_COMPILER";
            std::string res = Change(s);

            Assert::AreEqual(std::string("MY_Delphi_PROGRAM_AND_Delphi_COMPILER"), res);
        }
    };
}