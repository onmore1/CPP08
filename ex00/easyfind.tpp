#include "easyfind.hpp"

const char *NoResultFoundException::what() const noexcept
{
	return("No result found\n");
}