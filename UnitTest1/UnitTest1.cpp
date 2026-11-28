#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include "../PR11.1 C/FileName.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestHasOgo)
		{
			ofstream fout("test_ogo.txt");
			fout << "hello OGO world" << endl;
			fout.close();

			Assert::IsTrue(HasOgoOrAga("test_ogo.txt"));
			remove("test_ogo.txt");
		}

		TEST_METHOD(TestHasAga)
		{
			ofstream fout("test_aga.txt");
			fout << "first line" << endl;
			fout << "some AGA text" << endl;
			fout.close();

			Assert::IsTrue(HasOgoOrAga("test_aga.txt"));
			remove("test_aga.txt");
		}

		TEST_METHOD(TestNoTriplets)
		{
			ofstream fout("test_none.txt");
			fout << "hello world" << endl;
			fout << "12345 ogo aga" << endl;
			fout.close();

			Assert::IsFalse(HasOgoOrAga("test_none.txt"));
			remove("test_none.txt");
		}
	};
}