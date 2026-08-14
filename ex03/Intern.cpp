#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern() {}

Intern::Intern(const Intern& other) {
    (void)other;
}

Intern& Intern::operator=(const Intern& other) {
    (void)other;
    return *this;
}

Intern::~Intern() {}

// Helper functions for the factory to avoid long if/else structures
static AForm* makeShrubbery(const std::string& target) { return new ShrubberyCreationForm(target); }
static AForm* makeRobotomy(const std::string& target) { return new RobotomyRequestForm(target); }
static AForm* makePardon(const std::string& target) { return new PresidentialPardonForm(target); }

AForm* Intern::makeForm(const std::string& name, const std::string& target) const {
    const std::string formNames[] = {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"
    };

    AForm* (*formCreators[])(const std::string&) = {
        &makeShrubbery,
        &makeRobotomy,
        &makePardon
    };

    for (int i = 0; i < 3; ++i) {
        if (formNames[i] == name) {
            std::cout << "Intern creates " << name << std::endl;
            return formCreators[i](target);
        }
    }
    
    std::cout << "Intern could not create " << name << " because the form name is invalid!" << std::endl;
    return NULL;
}
