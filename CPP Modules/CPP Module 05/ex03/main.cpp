#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main()
{
	Intern intern;
	Bureaucrat berke("Berke", 1);
	const char *names[] = {
		"shrubbery creation", "robotomy request", "presidential pardon", "unknown"
	};
	for (int i = 0; i < 4; ++i)
	{
		AForm *form = intern.makeForm(names[i], "Bender");
		if (form)
		{
			berke.signForm(*form);
			berke.executeForm(*form);
		}
		delete form;
	}
	return 0;
}
