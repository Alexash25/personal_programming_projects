#include <iostream>

int main() {
    // making pointers. pointers hold memory
    int n = 5;

    int *ptr = &n;
    // &variable gets us our memory address
    std::cout << "Memory address of ptr: " << ptr << std::endl;

    // Dereference pointer to get value in that memory address
    std::cout << "Value of ptr: " << *ptr << std::endl;

    
    return 0;
}