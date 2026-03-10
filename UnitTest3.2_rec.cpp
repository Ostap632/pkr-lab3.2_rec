#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.2/lab3.2_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest32rec
{
	TEST_CLASS(UnitTest32rec)
	{
	public:
		
		TEST_METHOD(TestInsertAfterRecursive)
		{
			Elem* first = NULL;
			Elem* last = NULL;
			enqueue(first, last, 1);
			enqueue(first, last, 2);
			enqueue(first, last, 1);

			int V1 = 1;
			int V2 = 99;

			insertAfter(first, V1, V2);

			Assert::IsNotNull(first);
			Assert::AreEqual(1, first->info);

			Assert::IsNotNull(first->link);
			Assert::AreEqual(99, first->link->info);

			Assert::IsNotNull(first->link->link);
			Assert::AreEqual(2, first->link->link->info);

			Assert::IsNotNull(first->link->link->link);
			Assert::AreEqual(1, first->link->link->link->info);

			Assert::IsNotNull(first->link->link->link->link);
			Assert::AreEqual(99, first->link->link->link->link->info);

			Assert::IsNull(first->link->link->link->link->link);

			clear(first);
		}
	};
}
