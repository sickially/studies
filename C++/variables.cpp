#include <iostream>

int main(){

    // integer (whole number)
    int x; // declaration
    x = 20; // assignment
    int y = 6;
    int sum = x + y;
    int age = 20;

    /*
    std::cout << x << std::endl;
    std::cout << y << std::endl;
    std::cout << sum << std::endl;
    */

    // double (number including decimal)
    double price = 10.99;
    double gpa = 2.5;
    double temperature = 25.1;

    // std::cout << price << std::endl;

    // single character
    char grade = 'A';
    char initial = 'B';
    char currency = '$';
    
   //  std::cout << currency << std::endl;

    // boolean (true or false)
    bool isStudent = true;
    bool power = false;
    bool forSale = true;

    // std::cout << isStudent << std::endl;

    // String (objects that represent a sequence of characters)
    std::string name = "Nicole";
    std::string day = "Friday";
    std::string food = "Pizza";
    std::string address = "New Eridu";

    std::cout << "Hello " << name << std::endl;
    std::cout << "You are " << age << " years old." << std::endl;
    std::cout << "Today is " << day << std::endl;

    return 0;
}