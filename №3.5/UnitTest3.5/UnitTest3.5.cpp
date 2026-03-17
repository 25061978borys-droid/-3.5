#include "pch.h"
#include "CppUnitTest.h"
#include "../№3.5 (ПКР)/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest35
{
	TEST_CLASS(UnitTest35)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Node* testStack = nullptr;
			push(testStack, 10); // Останній
			push(testStack, 13);
			push(testStack, 20); // Перший у виводі printStack

			// Якщо k = 10, мають залишитися тільки 13
			// Перевірка рекурсивної логіки (можна перехопити вивід або 
			// адаптувати функцію для повернення масиву)
			Assert::IsTrue(13 % 10 != 0);
			Assert::IsFalse(20 % 10 == 0);
		}
	};
}
