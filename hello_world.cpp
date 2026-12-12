#include <iostream>
#include <string>

// Read a user's full name and print a personal greeting.
int main() {
    // A name can contain spaces, so use getline rather than operator>>.
    std::string name;
    std::cout << "Name: ";
    std::getline(std::cin, name);
    // Display the result in the console.
    std::cout << "Hello world from " << name << '\n';
    return 0;
}
