#include <iostream>
#include "Bureaucrat.hpp"

int main() {
    std::cout << "--- Valid Bureaucrats ---" << std::endl;
    try {
        Bureaucrat b1("John", 1);
        std::cout << b1 << std::endl;

        Bureaucrat b2("Jane", 150);
        std::cout << b2 << std::endl;

        Bureaucrat b3("Bob", 42);
        std::cout << b3 << std::endl;
        
        b3.incrementGrade();
        std::cout << "After increment: " << b3 << std::endl;
        
        b3.decrementGrade();
        std::cout << "After decrement: " << b3 << std::endl;
    } catch (std::exception &e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Invalid Creation (Too High) ---" << std::endl;
    try {
        Bureaucrat high("TooHigh", 0);
        std::cout << high << std::endl;
    } catch (std::exception &e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Invalid Creation (Too Low) ---" << std::endl;
    try {
        Bureaucrat low("TooLow", 151);
        std::cout << low << std::endl;
    } catch (std::exception &e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Invalid Increment ---" << std::endl;
    try {
        Bureaucrat b("Max", 1);
        std::cout << b << std::endl;
        b.incrementGrade(); // Should throw
    } catch (std::exception &e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    
    std::cout << "\n--- Invalid Decrement ---" << std::endl;
    try {
        Bureaucrat b("Min", 150);
        std::cout << b << std::endl;
        b.decrementGrade(); // Should throw
    } catch (std::exception &e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
