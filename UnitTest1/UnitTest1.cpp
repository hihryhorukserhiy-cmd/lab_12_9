#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_12_9/lab_12_9.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Node* root = new Node{ NULL, NULL, 1 };
			root->left = new Node{ NULL, NULL, 2 };
			root->right = new Node{ NULL, NULL, 3 };
			int count = CountFullNodes(root);
			Assert::AreEqual(1, count);
			delete root->left;
			delete root->right;
			delete root;
		}
	};
}
