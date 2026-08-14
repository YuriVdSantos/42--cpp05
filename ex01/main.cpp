#include <iostream>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    std::cout << "--- Creating valid and invalid Forms ---" << std::endl;
    try {
        Form f1("Tax Form", 50, 10);
        std::cout << f1 << std::endl;

        // This will throw exception
        Form f2("Top Secret Form", 0, 10); 
    } catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n--- Signing Forms ---" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        Bureaucrat intern("Intern", 150);
        
        Form doc("Important Document", 50, 50);
        std::cout << doc << std::endl;

        intern.signForm(doc); // Intern fails
        std::cout << doc << std::endl; // Still false

        boss.signForm(doc); // Boss succeeds
        std::cout << doc << std::endl; // True now

        boss.signForm(doc); // Already signed logic (it will just set true again and print signed)
    } catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}
