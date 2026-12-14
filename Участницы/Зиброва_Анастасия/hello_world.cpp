#include <iostream>
#include <string>

// Read a complete name, including spaces, from standard input.
int main() {
    // std::getline supports names containing spaces.
    std::string name;
    std::cout << "Name: ";
    std::getline(std::cin, name);
    // Send greeting to standard output.
    std::cout << "Hello world from " << name << '\n';
    return 0;
}
