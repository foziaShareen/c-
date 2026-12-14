#include <iostream>

int main()
{
    char name[4];

    name[0] = 'S';
    name[1] = 'a';
    name[2] = 'm';
    name[3] = '\0';

    std::cout << name << "\n";
    return 0;
}
