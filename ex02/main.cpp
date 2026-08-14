#include <iostream>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main() {
    std::srand(time(NULL));

    std::cout << "--- Creating Bureaucrats ---" << std::endl;
    Bureaucrat boss("Boss", 1);
    Bureaucrat mid("Mid-level", 50);
    Bureaucrat intern("Intern", 150);

    std::cout << boss << "\n" << mid << "\n" << intern << std::endl;

    std::cout << "\n--- Shrubbery Creation Form (Sign: 145, Execute: 137) ---" << std::endl;
    ShrubberyCreationForm shrub("home");
    intern.signForm(shrub); // Should fail (intern is 150)
    intern.executeForm(shrub); // Should fail

    mid.signForm(shrub); // Should succeed (mid is 50)
    mid.executeForm(shrub); // Should succeed

    std::cout << "\n--- Robotomy Request Form (Sign: 72, Execute: 45) ---" << std::endl;
    RobotomyRequestForm robot("Bender");
    mid.signForm(robot); // Should succeed (mid is 50)
    mid.executeForm(robot); // Should fail (mid is 50, needs 45)

    boss.executeForm(robot); // Should succeed (boss is 1)
    
    // Testing the rand function (optional)
    boss.executeForm(robot);
    boss.executeForm(robot);

    std::cout << "\n--- Presidential Pardon Form (Sign: 25, Execute: 5) ---" << std::endl;
    PresidentialPardonForm pardon("Arthur Dent");
    mid.signForm(pardon); // Should fail (mid is 50)
    
    boss.signForm(pardon); // Should succeed
    boss.executeForm(pardon); // Should succeed

    return 0;
}
