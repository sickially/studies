#include <iostream>

int main(){
    int age;

    std::cout << "Enter your age: ";
    std::cin >> age;

     if(age >= 100){
        std::cout << "You are too old to enter!" << std::endl;
    }
    else if(age >= 18){
        std::cout << "Enjoy the club!" << std::endl;
    }
    else if(age < 0){
        std::cout << "You are not born yet!" << std::endl;
    }
    else{
        std::cout << "You are not enough to enter!" << std::endl;
    }

    return 0;
}