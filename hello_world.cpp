#include <iostream>
#include <string>

// Read a full name and write a greeting to standard output.
int main() {
    // A name can contain spaces, so use getline rather than operator>>.
    std::string name;
    std::cout << "Name: ";
    std::getline(std::cin, name);
    // Display the greeting in the console (main branch edit).
    std::cout << "Hello world from " << name << '\n';
    return 0;
}
