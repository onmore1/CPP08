
#pragma once
#include <stack>
#include <iostream>

template <typename T> class MutantStack : public std::stack<T>
{
	private:
	class StackIsEmptyException : public std::exception
	{
		const char *what() const noexcept override;
	};
	public:
		MutantStack();
		MutantStack(const MutantStack &src);
		MutantStack &operator=(const MutantStack &src);
		~MutantStack();
		//
		typedef typename std::stack<T>::container_type::iterator iterator; //container_type = underlying container type under stack (by deafauls is deque)
		typedef typename std::stack<T>::container_type::const_iterator const_iterator;
		iterator begin();
		iterator end();
		const_iterator begin() const;
		const_iterator end() const;
		void pop();
	};

#include "MutantStack.tpp"