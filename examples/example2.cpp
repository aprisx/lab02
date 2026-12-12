#include "print.hpp"
#include <fstream>
#include <string>

int main()
{
    std::ofstream file("log.txt");
    if (!file) return 1;
    print(std::string("hello"), file);
    return 0;
}
