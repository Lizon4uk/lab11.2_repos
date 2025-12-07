#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_11.2/functions.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab112
{
	TEST_CLASS(UnitTestLab112)
	{
	public:
		
        TEST_METHOD(TestIsAlnum)
        {
            Assert::IsTrue(isAlnum('a'));
            Assert::IsTrue(isAlnum('Z'));
            Assert::IsTrue(isAlnum('5'));
            Assert::IsFalse(isAlnum(' '));
            Assert::IsFalse(isAlnum('@'));
        }

        // Тест для ProcessBeforeSpace
        TEST_METHOD(TestProcessBeforeSpace)
        {
            Assert::AreEqual(string("hello123"), ProcessBeforeSpace("Hello123 world"));
            Assert::AreEqual(string("abc"), ProcessBeforeSpace("ABC"));
            Assert::AreEqual(string("test1"), ProcessBeforeSpace("Test1 "));
            Assert::AreEqual(string(""), ProcessBeforeSpace(" !@#"));
        }
	};
}
