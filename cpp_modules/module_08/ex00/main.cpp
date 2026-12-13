#include <vector>
#include <string>
#include <deque>
#include <list>
#include "easyfind.hpp"
#include <iomanip>

template <typename T>
void    testFind(T& container, int nb)
{
    try
    {
        typename T::iterator found = easyfind(container, nb);
        std::cout << "easyfind found " << *found << " at ";
        std::cout << std::distance(container.begin(), found) << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << "easyfind " << e.what() << '\n';
    }
    
}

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
    std::cout << "myVector:";
    while (iVector != myVector.end())
        std::cout << ' ' << *iVector++;
    std::cout << std::endl;
    testFind(myVector, toFind);
    std::cout << std::endl;

    std::deque<int>::iterator iDeque = myDeque.begin();
    std::cout << "myDeque:";
    while (iDeque != myDeque.end())
        std::cout << ' ' << *iDeque++;
    std::cout << std::endl;
    testFind(myDeque, toFind);
    std::cout << std::endl;

    std::list<int>::iterator iList = myList.begin();
    std::cout << "myList:";
    while (iList != myList.end())
        std::cout << ' ' << *iList++;
    std::cout << std::endl;
    testFind(myList, toFind);
    std::cout << std::endl;


    std::vector<int> emptyVector;
    std::vector<int>::iterator iEmptyVector = emptyVector.begin();
    std::cout << "emptyVector:";
    while (iEmptyVector != emptyVector.end())
        std::cout << ' ' << *iEmptyVector++;
    std::cout << std::endl;
    testFind(emptyVector, toFind);
    std::cout << std::endl;

    std::deque<int> doubleDeque;
    doubleDeque.push_back(13);
    doubleDeque.push_back(16);
    doubleDeque.push_back(16);
    doubleDeque.push_back(42);
    std::deque<int>::iterator iDoubleDeque = doubleDeque.begin();
    std::cout << "doubleDeque:";
    while (iDoubleDeque != doubleDeque.end())
        std::cout << ' ' << *iDoubleDeque++;
    std::cout << std::endl;
    testFind(doubleDeque, 16);

    return 0;
}
