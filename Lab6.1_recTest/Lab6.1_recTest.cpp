#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.1_rec/Lab6.1_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab61recTest
{
	TEST_CLASS(Lab61recTest)
	{
	public:

		TEST_METHOD(TestCount)
		{
			const int n = 6;
			int a[n] = { -4, -3, 0, 2, 5, 10 };
			Assert::AreEqual(3, Count(a, n, 0));
		}

		TEST_METHOD(TestSum)
		{
			const int n = 6;
			int a[n] = { -4, -3, 0, 2, 5, 10 };
			Assert::AreEqual(-2, Sum(a, n, 0));
		}

		TEST_METHOD(TestZero)
		{
			const int n = 6;
			int a[n] = { -4, -3, 0, 2, 5, 10 };
			int expected[n] = { 0, 0, 0, 2, 0, 10 };
			Zero(a, n, 0);
			for (int i = 0; i < n; i++)
				Assert::AreEqual(expected[i], a[i]);
		}
	};
}