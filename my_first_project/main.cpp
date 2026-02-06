#include <iostream>

int main () {

    // initializing an array. Arrays hold multiple values
    // I want to know how to initialize them!!!

    // this is how you initialize an array. You need [].
    std::string cars[] = {"Toyota", "Mustang", "Camry"};

    // now, an array points at where the first element is
    std::cout << "This is the memory address of the array car: " << cars << '\n';
    
    // if we want to get Toyota, then we need to use the array
    std::cout << cars[0] << '\n';
    std::cout << cars[1] << '\n';
    std::cout << cars[2] << '\n';

    // if we want to replace an element, we do car[n]

    cars[0] = "Camaro"; // now Toyota is a Camaro

    // arrays can only have the same data type within them.
    // if you don't know what kind of values go in it, then you can just declare the array

    // set size to array (static data structure)
    

    return 0;
}