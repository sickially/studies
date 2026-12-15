#include <iostream>

int main(){

    std::string name;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    name.erase(0, 3);
    std::cout << name;

    //std::cout << name.find(' ');
    //name.insert(2, "@");
    //std::cout << name.at(1);
    // name.append("@gmail.com");
    // name.clear();

    // std::cout << "Hello " << name;

    /*
    if(name.empty()){
        std::cout << "You didn't enter your name";
    }
    else{
        std::cout << "Hello " << name << "!";
    }
    */


    /*
    if(name.length() > 12){
        std::cout << "Your name can't be over 12 characters.";
    }
    else{
        std::cout << "Welcome " << name;
    }
    */

    return 0;
}