#include <iostream>
#include <string>

// Read a full name and write a greeting to standard output.
int main()
{
  // Read the whole line to support names containing spaces.
  std::string name;
  std::cout << "Name: ";
  std::getline(std::cin, name);

  // Display the result in the console.
  std::cout << "Hello world from " << name << '\n';
  return 0;
}
