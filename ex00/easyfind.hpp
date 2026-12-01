#pragma once
#include <algorithm>
#include <iostream>
#include <stdexcept>

template <typename T> auto easyfind(T &container, int toFind)
{
	std::cout << "Trying to find: " << toFind << "\n";
	auto found = std::find(container.begin(), container.end(), toFind);
	if (found == container.end())
		throw std::out_of_range("No result found");
	std::cout << "Value: " << toFind << ", was found!\n";
	return (found);
}