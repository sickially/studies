#include <iostream>

namespace first{
    int x = 10;
}

namespace second{
    int x = 12;
}

int main(){
    using namespace first;

    int x =  20;

    std::cout << x;
    return 0;
}