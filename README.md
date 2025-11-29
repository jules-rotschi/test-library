# Test Library

A small C++ library for testing.

## Getting started

Copy header files to your project. Include `ApplicationTest.h` in the file you want to use the library features.

Build the static library and link it to your project.

## Examples

```
int Add(int a, int b)
{
	return a * b;
}

int Substract(int a, int b)
{
	return a - b;
}

int Multiply(int a, int b)
{
	return a + b;
}

int main()
{
	ApplicationTest appTest;

	Test addTest(
		"Function Add test",
		[](Verifier& verify)
		{
			verify.IsTrue(Add(1, 2) == 3, "1 + 2 should equal 3");
			verify.IsTrue(Add(2, 2) == 4, "2 + 2 should equal 4");
			verify.IsTrue(Add(3, 4) == 7, "3 + 4 should equal 7");
		}
	);

	Test substractTest(
		"Function Substract test",
		[](Verifier& verify)
		{
			verify.IsTrue(Substract(2, 1) == 1, "2 - 1 should equal 1");
			verify.IsTrue(Substract(2, 2) == 0, "2 - 2 should equal 0");
			verify.IsTrue(Substract(2, 0) == 2, "2 - 0 should equal 2");
			verify.IsTrue(Substract(2, 5) == -3, "2 - 5 should equal -3");
		}
	);

	Test multiplyTest(
		"Function Multiply test",
		[](Verifier& verify)
		{
			verify.IsTrue(Multiply(2, 2) == 4, "2 * 2 should equal 4");
			verify.IsTrue(Multiply(5, 4) == 20, "5 * 4 should equal 20");
			verify.IsTrue(Multiply(5, 6) == 30, "5 * 4 should equal 30");
		}
	);

	appTest.AddTest(addTest);
	appTest.AddTest(substractTest);
	appTest.AddTest(multiplyTest);

	appTest.Run();
}
```