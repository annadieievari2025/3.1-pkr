#include "pch.h"
#include "CppUnitTest.h"

#include "../3.2-pkr/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(RemoveValueTest)
		{
			Node* head = nullptr;

			appendNode(head, 1);
			appendNode(head, 5);
			appendNode(head, 3);

			removeByValue(head, 5);

			Assert::AreEqual(1, head->data);
			Assert::AreEqual(3, head->next->data);
		}
	};
}