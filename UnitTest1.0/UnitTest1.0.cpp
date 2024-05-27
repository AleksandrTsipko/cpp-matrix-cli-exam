#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\Student\Desktop\FinalExam\FinalExam.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest10
{
	TEST_CLASS(UnitTest10)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			//Arrange
			const int MAX_ROW = 5;
			const int MAX_COL = 3;
			double matrix[MAX_ROW][MAX_COL] = { {2, -1, 1},{3,2.5,1},{2, -1, 1},{2, -1, 1},{2, -1, 1} };
			//Act
			int result = CountElementsTwoPointFive(matrix, MAX_ROW);
			//Assert
			Assert::AreEqual(1, result);

		}
	};
}
