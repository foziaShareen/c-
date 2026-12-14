#include <iostream> 
#include <vector>
#include <string>

int main()           
{
    //using new to array of integers
    int *int_ptr{nullptr}; // Initialize pointer to nullptr
    int size{0};
    std::cout << "How many integers would you like to allocate? ";
    std::cin >> size;
    int_ptr = new int[size]; // allocate an array of integers on the heap
   
    delete[] int_ptr; // Free the allocated memory for the array
    return 0;
}                   