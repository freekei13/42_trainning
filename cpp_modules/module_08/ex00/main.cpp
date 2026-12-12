#include <vector>
#include <string>
#include <deque>
#include <list>
#include "easyfind.hpp"

int main()
{
    std::vector<int> myVector;
    std::deque<int> myDeque;
    std::list<int> myList;
    int toFind = 1;
    for (int i = 0; i < 42; i++)
    {
        myVector.push_back(i + 1);
        myDeque.push_back(i * 2);
        myList.push_back(i * i);
    }
    std::vector<int>::iterator iVector = myVector.begin();
    std::cout << "myVector: ";
    while (iVector != myVector.end())
        std::cout << ' ' << *iVector++;
    std::cout << std::endl;

    std::deque<int>::iterator iDeque = myDeque.begin();
    std::cout << "myDeque: ";
    while (iDeque != myDeque.end())
        std::cout << ' ' << *iDeque++;
    std::cout << std::endl;

    std::list<int>::iterator iList = myList.begin();
    std::cout << "myList: ";
    while (iList != myList.end())
        std::cout << ' ' << *iList++;
    std::cout << std::endl;

    try
    {
        std::vector<int>::iterator found = easyfind(myVector, toFind);
        std::cout << "foundVector: " << *found << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << "foundVector: " << e.what() << '\n';
    }
    
    try
    {
        std::deque<int>::iterator found = easyfind(myDeque, toFind);
        std::cout << "foundDeque: " << *found << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << "foundDeque: " << e.what() << '\n';
    }

    try
    {
        std::list<int>::iterator found = easyfind(myList, toFind);
        std::cout << "foundList: " << *found << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << "foundList: " << e.what() << '\n';
    }
}
