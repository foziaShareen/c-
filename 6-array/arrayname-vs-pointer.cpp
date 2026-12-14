
#include <iostream>

int main() {
    int score[3] = {10, 12, 13};
    std::cout << score << std::endl;        // Address of score[0]
    std::cout << *score << std::endl;       // Value of score[0] -> 10

    int *int_ptr = score;                   // Single pointer holding &score[0]
    std::cout << *int_ptr << std::endl;     // Value pointed to -> 10
    std::cout << int_ptr << std::endl;      // Same address as score

    std::cout << (int_ptr + 1) << std::endl; // Address of score[1],note address move 4bytes,
    


    return 0;
}