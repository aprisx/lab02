#include <iostream>
#include <string>

// Read a complete name, including spaces, from standard input.
int main() {
    std::string name;
    std::cout << "Name: ";
    std::getline(std::cin, name);
    std::cout << "Hello world from " << name << '\n';
    return 0;
}
