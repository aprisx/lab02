#include <iostream>
#include <string>

// Read a user's full name and print a personal greeting.
int main() {
    std::string name;
    std::cout << "Name: ";
    std::getline(std::cin, name);
    std::cout << "Hello world from " << name << '\n';
    return 0;
}
