#include "Bureaucrat.hpp"
#include "Form.hpp"

static void showInvalidForm(int signGrade, int execGrade)
{
	try
	{
		Form invalid("Invalid", signGrade, execGrade);
	}
	catch (const std::exception &error)
	{
		std::cout << error.what() << '\n';
	}
}

int main()
{
	Bureaucrat berke("Berke", 24);
	Form allowed("Allowed", 24, 21);
	Form restricted("Restricted", 23, 11);

	std::cout << allowed << '\n';
	berke.signForm(restricted);
	berke.signForm(allowed);
	std::cout << allowed << '\n';

	showInvalidForm(0, 150);
	showInvalidForm(150, 151);
	return 0;
}
