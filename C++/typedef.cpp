#include <iostream>
#include <vector>

/*

typedef is a keyword in C++ that allows you to create an alias for a data type. 
It can be used to simplify complex type names or to create more meaningful names for types. 
In C++11 and later, the 'using' keyword can also be used to create type aliases, which is often preferred for its clarity and flexibility.

Same rule for using 'typedef' and 'using' applies to both built-in types and user-defined types.
*/ 

// typedef std::vector<std::pair<std::string, int>> pairlist_t;
// typedef std::string text_t;
// typedef int number_t;
using text_t = std::string;
using number_t = int;


int main(){
    
    text_t name = "Promeia";
    number_t age = 20;

    std::cout << "Hello " << name << '\n';
    std::cout << "You are " << age << " years old " << std::endl;
    
    return 0;
}
