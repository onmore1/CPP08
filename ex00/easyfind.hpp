#pragma once
#include <exception>
#include <algorithm>
#include <iostream>

class NoResultFoundException : public std::exception
{
	public:
		const char *what() const noexcept override;
};

template <typename T>
auto easyfind(T &container, int toFind)
{
	std::cout << "Trying to find: " << toFind << "\n";
	auto found = std::find(container.begin(), container.end(), toFind);
	if (found == container.end())
		throw NoResultFoundException();
	std::cout << "Value: " << toFind << ", was found!\n";
	return (found);
}

#include "easyfind.tpp"