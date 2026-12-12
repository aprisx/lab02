#include <iostream>
#include <string>

int main() {
    // Read the name and print a greeting.
    std::string name;
    std::cout << "Name: ";
    std::getline(std::cin, name);
    std::cout << "Hello world from " << name << std::endl;
    return 0;
}
