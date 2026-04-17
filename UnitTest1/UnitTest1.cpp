#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB12.3it/LAB12.3it.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestIterationInsertion)
        {
            Elem* first = NULL;
            Elem* last = NULL;

            pushBack(first, last, 4);
            pushBack(first, last, 5);
            pushBack(first, last, 3);

            int V1 = 5;
            int V2 = 6;

            insertBeforeV1(first, last, V1, V2);

            Elem* curr = first;

            Assert::IsNotNull(curr);
            Assert::AreEqual(4, curr->info);

            curr = curr->next;
            Assert::IsNotNull(curr);
            Assert::AreEqual(6, curr->info); 

            curr = curr->next;
            Assert::IsNotNull(curr);
            Assert::AreEqual(5, curr->info);

            curr = curr->next;
            Assert::IsNotNull(curr);
            Assert::AreEqual(3, curr->info);

            Assert::IsNull(curr->next);

            clearList(first, last);
        }
	};
}
