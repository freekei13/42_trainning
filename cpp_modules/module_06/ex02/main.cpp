#include "Base.hpp"
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <exception>

class A: public Base {};
class B: public Base {};
class C: public Base {};

Base*   generate()
{
    int roll = std::rand() % 3;
    switch (roll)
    {
    case 0:
        return new A();
    case 1:
        return new B();
    case 2:
        return new C();
    default:
        return NULL;
    }
}

void    identify(Base* p)
{
    if (!p)
    {
        std::cout << "It's NULL" << std::endl;
        return ;
    }

    if (dynamic_cast<A*>(p))
        std::cout << "It's A!" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "It's B!" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "It's C!" << std::endl;
    else
        std::cout << "It's .....I don't know." << std::endl;
}

void    identify(Base& p)
{
    try 
    {
        dynamic_cast<A&>(p);
        std::cout << "It's A!" << std::endl;
        return ;
    }
    catch(const std::exception&) {}
    try
    {
        dynamic_cast<B&>(p);
        std::cout << "It's B!" << std::endl;
        return ;
    }
    catch(const std::exception&) {}
    try
    {
        dynamic_cast<C&>(p);
        std::cout << "It's C!" << std::endl;
        return ;
    }
    catch(const std::exception&) {}
    std::cout << "It's.....I don't know..." << std::endl;
}

int main()
{
    std::srand(std::time(NULL));
    Base* rand1 = generate();
    Base* rand2 = generate();
    Base* rand3 = generate();
    Base* a = new A();
    Base* b = new B();
    Base* c = new C();
    std::cout << "Identify with pointer:" << std::endl;
    identify(a);
    identify(b);
    identify(c);
    std::cout << "Identify with random pointer:" << std::endl;
    identify(rand1);
    identify(rand2);
    identify(rand3);
    std::cout << "Identify with reference:" << std::endl;
    identify(*a);
    identify(*b);
    identify(*c);
    std::cout << "Identify with random reference:" << std::endl;
    identify(*rand1);
    identify(*rand2);
    identify(*rand3);

    delete a;
    delete b;
    delete c;
    delete rand1;
    delete rand2;
    delete rand3;
    
    return 0;
}