#include <iostream> 
#include <vector>
#include <string>

int main()           
{
    int *int_ptr;
    int value = 5;
    std::cout << "Value: " << value << "\n";
    int_ptr = &value;
    std::cout << "Pointer value: " << *int_ptr << "\n";
    std::cout << "Pointer address: " << int_ptr << "\n";
    //derencing the pointer to change the value of the variable
    *int_ptr = 10;
    std::cout << "New value: " << value << "\n";
    int hightemp = 20;
    int *temp_ptr = &hightemp;
    int lowtemp = 10;
    std::cout << "High temperature: " << hightemp << "\n";
    std::cout << "Low temperature: " << lowtemp << "\n";
    int *lowtemp_ptr = {};
    lowtemp_ptr=&lowtemp;//address of lowtemp is assigned to the pointer lowtemp_ptr
    *lowtemp_ptr = 15; // Change the value of lowtemp through the pointer
    std::cout << "New low temperature: " << lowtemp << "\n";
    std::vector<std::string> vector_names{
        "Sam",
        "John",
        "Alice"
    };
    std::vector<std::string> *ptr = &vector_names; // Pointer to the vector
    std::cout << "Name 1 in the vector:\n"<< (*ptr).at(0) << "\n"; // Accessing the first element of the vector through the pointer
    
    return 0;
}                   