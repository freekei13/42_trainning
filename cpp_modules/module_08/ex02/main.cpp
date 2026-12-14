#include "MutantStack.hpp"
#include <iostream>

int main()
{
    MutantStack<char> a;
    a.push('a');
    std::cout << ' ' << a.top();
    a.push('b');
    std::cout << ' ' << a.top();
    a.push('c');
    std::cout << ' ' << a.top();
    std::cout << std::endl;

    a.pop();
    std::cout << a.top() << std::endl;
    
}