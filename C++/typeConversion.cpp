#include <iostream>

/*
    Type conversion is the process of converting a value from one data type to another.
    Implicit = automatic conversion done by the compiler
    Explicit = conversion done by the programmer using casting operators
*/


int main(){

    int x = 3.14; // implicit conversion from double to int, fractional part is truncated
    double y = (int) 3.14; // explicit conversion from int to double
    
    char c = 100; // implicit conversion from int to char, 100 is the ASCII value for 'd'

    // std::cout << (char) 100;

    // How this is used in real life: Online Exam
    // When a student submits an answer, it might be converted from a string to an integer for comparison

    int correct = 8;
    int questions = 10;
    double score = correct / (double)questions * 100;

    std::cout << score << "%";

    return 0;
}