#include "pch.h"
#include "CppUnitTest.h"
#include "../PR.1.3/FuzzyNumber1.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest13
{
	TEST_CLASS(UnitTest13)
	{
	public:

		TEST_METHOD(ConstructorTest)
		{
			FuzzyNumber a(10, 2, 3);

			Assert::AreEqual(10.0, a.getX());
			Assert::AreEqual(2.0, a.getL());
			Assert::AreEqual(3.0, a.getR());
		}

		TEST_METHOD(BorderTest)
		{
			FuzzyNumber a(10, 2, 3);

			Assert::AreEqual(8.0, a.left());
			Assert::AreEqual(13.0, a.right());
		}

		TEST_METHOD(AdditionTest)
		{
			FuzzyNumber a(10, 2, 3);
			FuzzyNumber b(5, 1, 2);

			FuzzyNumber result = a.add(b);

			Assert::AreEqual(15.0, result.getX());
			Assert::AreEqual(3.0, result.getL());
			Assert::AreEqual(5.0, result.getR());
		}

		TEST_METHOD(MultiplicationTest)
		{
			FuzzyNumber a(10, 2, 3);
			FuzzyNumber b(5, 1, 2);

			FuzzyNumber result = a.multiply(b);

			double expectedX = 50;
			double expectedL = 10 * 1 + 5 * 2 - 2 * 1;
			double expectedR = 10 * 2 + 5 * 3 + 3 * 2;

			Assert::AreEqual(expectedX, result.getX());
			Assert::AreEqual(expectedL, result.getL());
			Assert::AreEqual(expectedR, result.getR());
		}

	};
}