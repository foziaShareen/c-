#include <iostream> 
#include <vector>
#include <string>

int main()           
{
    int *int_ptr{nullptr}; // Initialize pointer to nullptr
    int_ptr = new int; // allocate an int on the heap
    std::cout << "Pointer address: " << int_ptr << "\n"; // Print the address of the allocated memory
    std::cout << "Pointer value: " << *int_ptr << "\n"; // Print the garbage value 
    *int_ptr = 10; // Change the value of the allocated memory
    std::cout<< "Pointer value after assignment: " << *int_ptr << "\n"; // Print the new value
    delete int_ptr; // Free the allocated memory
   
    
    return 0;
}                   