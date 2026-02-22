#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_7_3it/lab_7_3it.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(UnitTest1)
{
public:

    TEST_METHOD(TestPart1)
    {
        int rowCount = 2, colCount = 2;

        int** a = new int* [rowCount];
        for (int i = 0; i < rowCount; i++)
            a[i] = new int[colCount];

        a[0][0] = 1; a[0][1] = 0;
        a[1][0] = 3; a[1][1] = 4;

        int count = 0;
        bool result = Part1_Count(a, rowCount, colCount, count);

        Assert::IsTrue(result);
        Assert::AreEqual(1, count);
    }
};