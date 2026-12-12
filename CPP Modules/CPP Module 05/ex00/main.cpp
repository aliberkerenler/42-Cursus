#include "Bureaucrat.hpp"

static void showInvalidGrade(int grade)
{
	try
	{
		Bureaucrat invalid("Invalid", grade);
	}
	catch (const std::exception &error)
	{
		std::cout << error.what() << '\n';
	}
}

int main()
{
	Bureaucrat high("High", 2);
	Bureaucrat low("Low", 149);
	high.incrementGrade();
	low.decrementGrade();
	std::cout << high << '\n' << low << '\n';

	try
	{
		high.incrementGrade();
	}
	catch (const std::exception &error)
	{
		std::cout << error.what() << '\n';
	}
	try
	{
		low.decrementGrade();
	}
	catch (const std::exception &error)
	{
		std::cout << error.what() << '\n';
	}

	showInvalidGrade(0);
	showInvalidGrade(151);
	return 0;
}
