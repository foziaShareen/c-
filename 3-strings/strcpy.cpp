#include <cstring>   // Modern C++ header for strcpy (instead of <string.h>)
#include <iostream>  // Needed to print the string with std::cout

char name[4];

int main()           
{
    std::strcpy(name, "Sam");
    std::cout << name << "\n";
    return 0;
}                   