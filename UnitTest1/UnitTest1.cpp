#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6_4_rec/lab6_4_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
        {
            int arr[] = { 2, 9, 3, 8 };
            double expected = 6.0;
            double actual = multiple(arr, 4, 0);
            Assert::AreEqual(expected, actual);
        }
        TEST_METHOD(TestMethod2)
        {
            int arr[] = { 3, -1, 2, -4, 0 };
            int expected[] = { 0, 2, 3, -1, -4 };
            int size = 5;

            sort(arr, size);

            for (int i = 0; i < size; i++)
            {
                Assert::AreEqual(expected[i], arr[i]);
            }
        }
        TEST_METHOD(TestMethod3)
        {
            int arr[] = { 9, 0, 5, 5, 0, 9 };
            double expected = 10.0;
            double actual = sum(arr, 6);
            Assert::AreEqual(expected, actual);
        }
	};
}
