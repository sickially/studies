#include <iostream>

// ternary operator ?: = replacement to an if/else statement
// condition ? expression 1 : expression2;

int main(){

    /*
    int grade;
    std::cout << "Please enter your grade: ";
    std::cin >> grade;
    grade >= 60 ? std::cout << "You pass!!" : std::cout << "You fail!!";
    */

    //int number = 8;
    //number % 2 == 1 ? std::cout << "ODD" : std::cout << "EVEN";

    bool hungry = true;
    //hungry ? std::cout << "You are hungry" : std::cout << "You are full";
    std::cout << (hungry ? "You are hungry" : "You are full");

    return 0;
}