#include "pch.h"
#include "CppUnitTest.h"

#define UNIT_TEST 

#include "C:\Users\User\source\repos\lab_10.1.A\lab_10.1.A\Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab10Tests
{
	TEST_CLASS(Lab10Tests)
	{
	public:

		TEST_METHOD(Test_Struct_Assignment)
		{
			int N = 1;
			Student* p = new Student[N];

			p[0].prizv = "Ivanov";
			p[0].kurs = 2;
			p[0].specialnist = KN;
			p[0].physics = 5;
			p[0].math = 4;
			p[0].informatic = 5;

			Assert::AreEqual(string("Ivanov"), p[0].prizv);
			Assert::AreEqual(2, p[0].kurs);
			Assert::AreEqual((int)KN, (int)p[0].specialnist);
			Assert::AreEqual(5, p[0].physics);

			delete[] p;
		}

		TEST_METHOD(Test_Enum_Conversion)
		{
			Specialty s1 = KN;
			Specialty s2 = INF;

			string res1 = SpecialtyStr(s1); 
			string res2 = SpecialtyStr(s2); 

			Assert::AreEqual(string("Комп. науки"), res1);
			Assert::AreEqual(string("Інформатика"), res2);
		}
	};
}