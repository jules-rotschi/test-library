#include "ApplicationTest.h"

void ApplicationTest::Run() const
{
	Verifier verifier;

	std::cout << "Running tests:\n\n";

	for (const Test& test : m_Tests)
	{
		test.Run(verifier);
	}

	verifier.PrintSummary();
}

void ApplicationTest::AddTest(const Test& test)
{
	m_Tests.push_back(test);
}