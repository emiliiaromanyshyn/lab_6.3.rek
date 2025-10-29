#include "pch.h"
#include "CppUnitTest.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(IsSortedRecursiveTests)
    {
    public:

        bool IsSorted(int* a, const int size, int i)
        {
            if (i >= size - 1) return true;
            if (a[i] > a[i + 1]) return false;
            return IsSorted(a, size, i + 1);
        }

        template <typename T>
        bool IsSorted(T* a, const int size, int i)
        {
            if (i >= size - 1) return true;
            if (a[i] > a[i + 1]) return false;
            return IsSorted<T>(a, size, i + 1);
        }

        TEST_METHOD(TestIntSorted)
        {
            int arr[] = { 1, 2, 2, 4, 5, 6 };
            Assert::IsTrue(IsSorted(arr, 6, 0));
        }

        TEST_METHOD(TestIntNotSorted)
        {
            int arr[] = { 1, 3, 2, 4, 5, 6 };
            Assert::IsFalse(IsSorted(arr, 6, 0));
        }

        TEST_METHOD(TestDoubleSorted)
        {
            double arr[] = { 1.1, 2.2, 2.2, 4.4, 5.5, 6.6 };
            Assert::IsTrue(IsSorted(arr, 6, 0));
        }

        TEST_METHOD(TestDoubleNotSorted)
        {
            double arr[] = { 1.1, 3.3, 2.2, 4.4, 5.5, 6.6 };
            Assert::IsFalse(IsSorted(arr, 6, 0));
        }

        TEST_METHOD(TestSingleElement)
        {
            int arr[] = { 5 };
            Assert::IsTrue(IsSorted(arr, 1, 0));
        }

        TEST_METHOD(TestAllEqual)
        {
            int arr[] = { 7, 7, 7, 7, 7 };
            Assert::IsTrue(IsSorted(arr, 5, 0));
        }
    };
}
