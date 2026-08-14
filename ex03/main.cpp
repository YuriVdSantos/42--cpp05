#include <iostream>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main() {
    std::srand(time(NULL));

    std::cout << "--- Testing the Intern ---" << std::endl;
    Intern someRandomIntern;
    AForm* rrf;
    AForm* scf;
    AForm* ppf;
    AForm* invalid;

    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    scf = someRandomIntern.makeForm("shrubbery creation", "Home");
    ppf = someRandomIntern.makeForm("presidential pardon", "Ford Prefect");
    invalid = someRandomIntern.makeForm("time travel request", "TARDIS");

    std::cout << "\n--- Testing with a Boss ---" << std::endl;
    Bureaucrat boss("Zaphod", 1);
    
    if (rrf) {
        boss.signForm(*rrf);
        boss.executeForm(*rrf);
        delete rrf;
    }
    
    if (scf) {
        boss.signForm(*scf);
        boss.executeForm(*scf);
        delete scf;
    }
    
    if (ppf) {
        boss.signForm(*ppf);
        boss.executeForm(*ppf);
        delete ppf;
    }
    
    if (invalid) {
        // Will never execute, just to prevent compiler warning if invalid was theoretically not NULL
        delete invalid;
    }

    return 0;
}
