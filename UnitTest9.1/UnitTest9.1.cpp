#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "../lab9.1/var.cpp"     
#include "../lab9.1/dod.cpp"
#include "../lab9.1/sum.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace nsVar;

namespace UnitTestLab91
{
	TEST_CLASS(UnitTestDod)
	{
	public:

		TEST_METHOD(FirstTerm)
		{
			x = 0.5; a = 0.5; n = 1;
			nsDod::dod();
			Assert::AreEqual(0.125 / 6, a, 1e-12);      
		}

		TEST_METHOD(SecondTerm)
		{
			x = 0.5; a = 0.125 / 6; n = 2;
			nsDod::dod();
			Assert::AreEqual(0.125 / 6 * 0.25 * 9 / 20, a, 1e-12);   
		}

		TEST_METHOD(ZeroArgument)
		{
			x = 0; a = 0; n = 1;
			nsDod::dod();
			Assert::AreEqual(0.0, a, 1e-12);
		}
	};

	TEST_CLASS(UnitTestSum)
	{
	public:

		TEST_METHOD(ZeroArgument)
		{
			x = 0; e = 0.0001;
			nsSum::sum();
			Assert::AreEqual(0.0, s, 1e-12);
			Assert::AreEqual(1, n);
		}

		TEST_METHOD(PositiveArgument)
		{
			x = 0.5; e = 0.0001;
			nsSum::sum();
			Assert::AreEqual(std::asin(0.5), s, 0.0001);
			Assert::AreEqual(4, n);
		}

		TEST_METHOD(NegativeArgument)
		{
			x = -0.5; e = 0.0001;
			nsSum::sum();
			Assert::AreEqual(std::asin(-0.5), s, 0.0001);
		}

		TEST_METHOD(SeriesIsOdd)
		{
			x = 0.3; e = 0.0001;
			nsSum::sum();
			double positive = s;
			x = -0.3;
			nsSum::sum();
			Assert::AreEqual(-positive, s, 1e-12);
		}

		TEST_METHOD(SmallerEpsilonGivesMoreTerms)
		{
			x = 0.5; e = 0.0001;
			nsSum::sum();
			int n1 = n;
			e = 0.00000001;
			nsSum::sum();
			Assert::IsTrue(n > n1);
			Assert::AreEqual(std::asin(0.5), s, 0.000001);
		}
	};
}