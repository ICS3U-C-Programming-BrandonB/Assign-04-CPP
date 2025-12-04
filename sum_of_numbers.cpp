// Copyright (c) 2025 Brandon All rights reserved.
// Created By: Brandon
// Date: 12/04/2025
// Program shows all the multiples of 3 and 5 from 0 to 1000

#include <iostream>

// initialize constants
const int MULTIPLE3 = 3;
const int MULTIPLE5 = 5;

int main() {
    // initialize counters
    int counter = 0;
    int counter2 = 0;

    // for loop to calculate the multiples of 3
    for (counter = 0; counter < 334; counter++) {
        int sum1 = MULTIPLE3 * counter;
        std::cout << MULTIPLE3 << " * " << counter
        << " = " << sum1 << std::endl;
    }

    // while loop to calculate the multiples of 5
    while (counter2 <= 199) {
        int sum2 = MULTIPLE5 * counter2;
        std::cout << MULTIPLE5 << " * " << counter2
        << " = " << sum2 << std::endl;
        counter2 = counter2 + 1;
    }
}
