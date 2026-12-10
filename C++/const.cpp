#include <iostream>

int main(){
    // constant (unchanging value)

    //double pi = 3.14159; - variable
    //pi = 420.69; - reassignment of variable

    const double PI = 3.14159; // constant
    // PI = 420.69; // error: assignment of read-only variable 'PI'
    const double LIGHT_SPEED = 299792458; // constant
    const double WIDTH = 1902;
    const double HEIGHT = 1080;

    double radius = 10.0;
    double circumference = 2 * PI * radius;

    std::cout << PI << std::endl;

    return 0;
}