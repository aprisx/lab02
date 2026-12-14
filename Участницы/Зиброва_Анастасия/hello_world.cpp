#include <iostream>
#include <string>

// Read the user's full name from the terminal (main branch update).
int main() {
    // std::getline supports names containing spaces.
    std::string name;
    std::cout << "Name: ";
    std::getline(std::cin, name);
    // Print the greeting to standard output (main branch update).
    std::cout << "Hello world from " << name << '\n';
    return 0;
}
