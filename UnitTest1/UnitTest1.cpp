#include "pch.h"
#include "CppUnitTest.h"
#include "../3.1-pkr/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestNodeCreation)
		{
			Node* node = new Node;

			node->data = 5;
			node->ptr1 = nullptr;
			node->ptr2 = nullptr;

			Assert::AreEqual(5, node->data);
			Assert::IsNull(node->ptr1);
			Assert::IsNull(node->ptr2);

			delete node;
		}
	};
}