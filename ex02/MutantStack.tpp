#pragma once
#include "MutantStack.hpp"

template <typename T> MutantStack<T>::MutantStack()
{
	// std::cout << "Default constructor for MutantStack was called\n";
}
template <typename T> MutantStack<T>::MutantStack(const MutantStack &src)
{
	*this = src;
	// std::cout << "Custom constructor for MutantStack was called\n";
}
template <typename T> MutantStack<T>::~MutantStack()
{
	// std::cout << "Deconstructor for MutantStack was called\n";
}
template <typename T> MutantStack<T> &MutantStack<T>::operator=(const MutantStack &src)
{
	this->c = src.c;
	return *this;
}
//
template <typename T> const char *MutantStack<T>::StackIsEmptyException::what() const noexcept
{
	return ("can not pop, stack is empty\n");
}
//
template <typename T> typename MutantStack<T>::iterator MutantStack<T>::begin()
{
	return (this->c.begin());
}
template <typename T> typename MutantStack<T>::iterator MutantStack<T>::end()
{
	return (this->c.end());
}
template <typename T> typename MutantStack<T>::const_iterator MutantStack<T>::begin() const
{
	return (this->c.begin());
}
template <typename T> typename MutantStack<T>::const_iterator MutantStack<T>::end() const
{
	return (this->c.end());
}
//

template <typename T> void MutantStack<T>::pop()
{
	if (this->empty())
		throw StackIsEmptyException();
	std::stack<T>::pop();
}