#include <iostream>

int main() {
    // iterate through an array
    
    // initialize a double array with four memory slots
    double nums[4];

    // add some values
    nums[0] = 2.3;
    nums[1] = 1.4;
    nums[2] = 5.3;
    nums[3] = 7.6;

    // let's iterate through our array
    for (int i=0; i<4; i++) {
        std::cout << "Element " << i << ": " << nums[i] << '\n';
    }

    // let's see where the memory address of the array (and first element) is
    std::cout << "Memory address of nums: " << nums << "\n\n";

    // i wonder if we can iterate through memory address
    for (int i=0; i<4; i++) {
        std::cout << "Element " << i << "'s address: " << nums + i << "\n";
    }
    // awesome! so if we just add an integer number to the memory address, we go up in the memory

    // some extra stuff
    // sizeof() returns number of bytes. lets see how big nums is

    std::cout << sizeof(nums) << " bytes\n";

    return 0;
}