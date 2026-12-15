#include "MutantStack.hpp"
#include <iostream>
#include <vector>
#include <list>

int main()
{
    std::cout << "Subject test: " << std::endl;
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);
    std::cout << mstack.top() << std::endl;
    mstack.pop();
    std::cout << mstack.size() << std::endl;
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::cout << "std::stack<int> s(mstack) copy test: " << std::endl;
    std::stack<int> s(mstack);
    std::cout << "size: " << s.size() << std::endl;
    std::cout << "s: ";
    while (!s.empty())
    {
        std::cout << ' ' <<  s.top();
        s.pop();
    }
    std::cout << std::endl;
    std::cout << "mstack: ";
    it = mstack.begin();
    while (it != ite)
    {
        std::cout << ' ' << *it;
        ++it;
    }
    std::cout << std::endl;
    
    std::cout << "b = mstack test: ";
    MutantStack<int> b = mstack;
    for (int i = 0; i < 5; i++)
        b.push(i + 1);
    MutantStack<int>::iterator itB = b.begin();
    MutantStack<int>::iterator iteB = b.end();
    while (itB != iteB)
        std::cout << ' ' << *itB++;
    std::cout << std::endl;
    std::cout << "mstack: ";
    it = mstack.begin();
    while (it != ite)
    {
        std::cout << ' ' << *it;
        ++it;
    }
    std::cout << std::endl;

    std::cout << "std::list<int> test: " << std::endl;
    std::list<int> lstack;
    lstack.push_back(5);
    lstack.push_back(17);
    std::cout << lstack.back() << std::endl;
    lstack.pop_back();
    std::cout << lstack.size() << std::endl;
    lstack.push_back(3);
    lstack.push_back(5);
    lstack.push_back(737);
    lstack.push_back(0);
    std::list<int>::iterator itList = lstack.begin();
    std::list<int>::iterator iteList = lstack.end();
    ++itList;
    --itList;
    while (itList != iteList)
    {
        std::cout << *itList << std::endl;
        ++itList;
    }
    return 0;
}