#include "Test.h"

Test::Test(const std::string& name, const std::function<void(Verifier&)>& function) : m_Name(name), m_Function(function) {}

void Test::Run(Verifier& verifier) const
{
	verifier.NewTest(*this);
	m_Function(verifier);
	verifier.CloseTest();
	std::cout << '\n';
}

std::string Test::GetName() const
{
	return m_Name;
}