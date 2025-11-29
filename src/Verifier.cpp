#include "Verifier.h"

#include "Test.h"
#include "ConsoleColor.h"

void Verifier::IsTrue(bool assertion, std::string_view description)
{
	if (!assertion)
	{
		if (!m_HasCurrentTestFailed)
		{
			SetConsoleColor(Color::RED);
			std::cout << "  - \'" << m_CurrentTest->GetName() << "\' failed." << '\n';
			ResetConsoleColor();

			m_HasCurrentTestFailed = true;
			m_FailsCount++;
		}

		SetConsoleColor(Color::RED);
		std::cout << "    - Assertion \'" << description << "\'" << " failed." << '\n';
		ResetConsoleColor();
	}
}

void Verifier::NewTest(const Test& test)
{
	m_CurrentTest = &test;
	m_HasCurrentTestFailed = false;
}

void Verifier::CloseTest() const
{
	if (!m_HasCurrentTestFailed)
	{
		SetConsoleColor(Color::GREEN);
		std::cout << "  - \'" << m_CurrentTest->GetName() << "\' succeeded." << std::endl;
		ResetConsoleColor();
	}
}

void Verifier::PrintSummary() const
{
	if (m_FailsCount)
	{
		SetConsoleColor(Color::RED);
		std::cout << m_FailsCount << " tests failed.\n";
		ResetConsoleColor();
	}
	else
	{
		SetConsoleColor(Color::GREEN);
		std::cout << "All tests succeeded.\n";
		ResetConsoleColor();
	}
}