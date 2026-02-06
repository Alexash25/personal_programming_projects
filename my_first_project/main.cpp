#include <iostream>

int main () {

    // initializing an array. Arrays hold multiple values
    // I want to know how to initialize them!!!

    // this is how you initialize an array. You need [].
    std::string car[] = {"Toyota", "Mustang", "Camry"};

    // now, an array points at where the first element is
    std::cout << "This is the memory address of the array car: " << car << 'n';
    
    // if we want to get Toyota, then we need to use the array
    std::cout << car[0] << '\n';
    std::cout << car[1] << '\n';
    std::cout << car[2] << '\n';

    return 0;
}