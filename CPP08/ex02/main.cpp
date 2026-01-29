#include "MutantStack.hpp"

// int	main(void) {

// 	return 0;
// }

#include <vector>

int main()
{
	// std::cout << RED << "\tMUTANTSTACK TEST" << RESET << std::endl;

	// {
	// 	MutantStack<int> mstack;
	// 	mstack.push(5);
	// 	mstack.push(17);
	// 	std::cout << BLUE << mstack.top() << RESET << std::endl;
	// 	mstack.pop();
	// 	std::cout << BLUE << mstack.size() << RESET << std::endl;
	// 	mstack.push(3);
	// 	mstack.push(5);
	// 	mstack.push(737);
	// 	mstack.push(0);
	// 	MutantStack<int>::iterator it = mstack.begin();
	// 	MutantStack<int>::iterator ite = mstack.end();
	// 	++it;
	// 	--it;
	// 	while (it != ite)
	// 	{
	// 		std::cout << *it << std::endl;
	// 		++it;
	// 	}
	// 	std::stack<int> s(mstack);
	// }

	// std::cout << RED << "\n\tVECTOR TEST" << RESET << std::endl;

	// {
	// 	std::vector<int> mstack;
	// 	mstack.push_back(5);
	// 	mstack.push_back(17);
	// 	std::cout << BLUE << mstack.back() << RESET << std::endl;
	// 	mstack.pop_back();
	// 	std::cout << BLUE << mstack.size() << RESET << std::endl;
	// 	mstack.push_back(3);
	// 	mstack.push_back(5);
	// 	mstack.push_back(737);
	// 	mstack.push_back(0);
	// 	std::vector<int>::iterator it = mstack.begin();
	// 	std::vector<int>::iterator ite = mstack.end();
	// 	++it;
	// 	--it;
	// 	while (it != ite)
	// 	{
	// 		std::cout << *it << std::endl;
	// 		++it;
	// 	}
	// 	std::stack<int, std::vector<int> > s(mstack);
	// }

	// std::cout << RED << "\n\tLIST TEST" << RESET << std::endl;

	// {
	// 	std::list<int> mstack;
	// 	mstack.push_back(5);
	// 	mstack.push_back(17);
	// 	std::cout << BLUE << mstack.back() << RESET << std::endl;
	// 	mstack.pop_back();
	// 	std::cout << BLUE << mstack.size() << RESET << std::endl;
	// 	mstack.push_back(3);
	// 	mstack.push_back(5);
	// 	mstack.push_back(737);
	// 	mstack.push_back(0);
	// 	std::list<int>::iterator it = mstack.begin();
	// 	std::list<int>::iterator ite = mstack.end();
	// 	++it;
	// 	--it;
	// 	while (it != ite)
	// 	{
	// 		std::cout << *it << std::endl;
	// 		++it;
	// 	}
	// 	std::stack<int, std::list<int> > s(mstack);
	// }
	{
        std::cout << "----------------MAIN----------------" << std::endl;
        MutantStack<int> mystack;

        mystack.push(42);
        mystack.push(24);

        std::cout << "begin = " << *mystack.begin() << std::endl;
        MutantStack<int>::iterator first = mystack.begin();
        while (first != mystack.end())
        {
            std::cout << *first << std::endl;
            ++first;
        }
        std::cout << "end = " << *mystack.end() << std::endl;
        std::cout << "size = " << mystack.size() << std::endl; 
        mystack.push(242);
        std::cout << "size = " << mystack.size() << std::endl; 
        mystack.pop();
        std::cout << "size = " << mystack.size() << std::endl; 
    }
	    {
        std::cout << "----------------LIST----------------" << std::endl;
        std::list<int> mystack;

        mystack.push_back(42);
        mystack.push_back(24);

        std::cout << "begin = " << *mystack.begin() << std::endl;
        std::list<int>::iterator first = mystack.begin();
        while (first != mystack.end())
        {
            std::cout << *first << std::endl;
            ++first;
        }
        std::cout << "end = " << *mystack.end() << std::endl;
        std::cout << "size = " << mystack.size() << std::endl; 
        mystack.push_back(242);
        std::cout << "size = " << mystack.size() << std::endl; 
        mystack.pop_back();
        std::cout << "size = " << mystack.size() << std::endl; 
    }
    {
        std::cout << "----------------VECTOR----------------" << std::endl;
        std::vector<int> mystack;

        mystack.push_back(42);
        mystack.push_back(24);

        std::cout << "begin = " << *mystack.begin() << std::endl;
        std::vector<int>::iterator first = mystack.begin();
        while (first != mystack.end())
        {
            std::cout << *first << std::endl;
            ++first;
        }
        std::cout << "end = " << *mystack.end() << std::endl;
        std::cout << "size = " << mystack.size() << std::endl; 
        mystack.push_back(242);
        std::cout << "size = " << mystack.size() << std::endl; 
        mystack.pop_back();
        std::cout << "size = " << mystack.size() << std::endl; 
    } 
	return 0;
}