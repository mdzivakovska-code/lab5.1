#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.1/lab5.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double a = 1.0;
			double b = 2.0;
			double expented = (a + b + pow(a, 2) * pow(b, 2)) / (pow(a + b, 2));
			Assert::AreEqual(expented, h(a, b));

		}
	};
}
