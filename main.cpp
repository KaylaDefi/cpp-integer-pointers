#include <iostream>

int main() {
    // Declare three integer variables
    int val1, val2, val3;

    // Prompt user for input
    std::cout << "Enter three integer values:" << std::endl;
    std::cout << "Value 1: ";
    std::cin >> val1;
    std::cout << "Value 2: ";
    std::cin >> val2;
    std::cout << "Value 3: ";
    std::cin >> val3;

    // Allocate dynamic memory and copy variable values into pointers
    int* ptr1 = new int(val1);
    int* ptr2 = new int(val2);
    int* ptr3 = new int(val3);

    // Display variable contents
    std::cout << "\n--- Variable Values ---" << std::endl;
    std::cout << "val1 = " << val1 << std::endl;
    std::cout << "val2 = " << val2 << std::endl;
    std::cout << "val3 = " << val3 << std::endl;

    // Display pointer contents (dereferenced values and addresses)
    std::cout << "\n--- Pointer Values ---" << std::endl;
    std::cout << "ptr1 points to address " << ptr1 << ", value = " << *ptr1 << std::endl;
    std::cout << "ptr2 points to address " << ptr2 << ", value = " << *ptr2 << std::endl;
    std::cout << "ptr3 points to address " << ptr3 << ", value = " << *ptr3 << std::endl;

    // Free dynamically allocated memory
    delete ptr1;
    delete ptr2;
    delete ptr3;

    // Set pointers to nullptr after deletion to avoid dangling pointers
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;

    return 0;
}
