#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	Bureaucrat berke("Berke", 1);
	Bureaucrat junior("Junior", 25);
	ShrubberyCreationForm tree("tree");
	RobotomyRequestForm robotomy("robotomy");
	PresidentialPardonForm pardon("pardon");

	berke.executeForm(tree);
	berke.signForm(tree);
	berke.executeForm(tree);

	berke.signForm(robotomy);
	berke.executeForm(robotomy);

	junior.signForm(pardon);
	junior.executeForm(pardon);
	berke.executeForm(pardon);
	return 0;
}
