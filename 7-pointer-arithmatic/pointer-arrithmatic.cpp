#include <iostream>
#include <string>

int main() {
    int score[]{10, 12, 13, -1};
    int *score_ptr{score};

    while (*score_ptr != -1) {
        std::cout << *score_ptr << '\n';
        score_ptr++;   // Must run every iteration so *score_ptr eventually becomes -1
        //rather than above two lines we can write in one line
        // std::cout << *score_ptr++ << '\n';
    }
std::string s1 {"foo"}; 
std::string s2 {"foo"};
std::string *p1{&s1};
std::string *p2{&s2};
std::string *p3{&s1};
std::cout << std::boolalpha;
std::cout << (p1 == p2) << '\n'; // false because addresses are different
std::cout << (p1 == p3) << '\n'; // true
std::cout << (*p1 == *p2) << '\n'; // true
std::cout << (*p1 == *p3) << '\n'; // true

    return 0;
}