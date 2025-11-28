#include "Bureaucrat.hpp"
#include "AForm.hpp"

int main() {
    try {
        Bureaucrat john("John", 50);
        AForm AFormA("AFormA", 30, 40);

        std::cout << AFormA << std::endl;

        // Tentative de signer et d'exécuter
        AFormA.beSigned(john);
        std::cout << AFormA << std::endl;

        john.signAForm(AFormA);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    try {
        Bureaucrat jane("Jane", 100);
        AForm AFormB("AFormB", 50, 90);

        std::cout << AFormB << std::endl;

        // Tentative d'exécution sans signature
        jane.signAForm(AFormB);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    try {
        Bureaucrat bob("Bob", 150);
        AForm AFormC("AFormC", 50, 140);

        std::cout << AFormC << std::endl;

        // Tentative de signer et d'exécuter avec un grade insuffisant
        AFormC.beSigned(bob);
        bob.signAForm(AFormC);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}