#include "Span.hpp"
#include <iostream>
#include <list>
#include <vector>
int main()
{
	Span span(3);
	span.addNumber(78);
	span.addNumber(0);
	span.addNumber(77);
	for (unsigned int i = 0; i < span.getSize(); i++)
	{
		span.getNum(i, ORIGINAL);
		std::cout << span.getNum(i, ORIGINAL) << "\n";
	}
	std::cout << "--------------------\n";
	std::cout << "Shortest span is " << span.shortestSpan() << "\n";
	std::cout << "\n";
	for (int i =0; i< 3;i++)
		std::cout << span.getNum(i, SORTED) << "\n";
	std::cout << "--------------------\n";
	std::cout << span.longestSpan() << "\n";
	std::cout << "--------------------\n";
	try
	{
		std::cout << "TRYING COPY ASSIGNMENT OPERATOR\n";
		Span copy;
		copy = span;
		for(unsigned int i = 0 ; i < copy.getSize(); i++)
			std::cout  << copy.getNum(i, ORIGINAL) << "\n";
	}
	catch(std::exception &e)
	{
		std::cout << "Error: " << e.what() << "\n";
	}
	std::cout << "--------------------\n";
	try
	{
		std::cout << "TESTING COPY CONSTRUCTOR\n";
		Span copy(span);
		for(unsigned int i = 0 ; i < copy.getSize(); i++)
			std::cout << copy.getNum(i, ORIGINAL) << "\n";
	}
	catch(const std::exception& e)
	{
		std::cout << "Error: " << e.what() << '\n';
	}
	std::cout << "--------------------\n";
	try
	{
		Span weirdSpan(5);
		weirdSpan.addNumberAuto(5, 15);
		for (unsigned int i = 0; i < weirdSpan.getSize(); i++)
			std::cout << weirdSpan.getNum(i, ORIGINAL) << "\n";
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << "--------------------\n";
	try
	{
		std::cout << "Trying with huge amount\n";
		Span hugeSpan(50000);
		hugeSpan.addNumberAuto(50000, 2000);
		std::cout << hugeSpan.getNum(49999, ORIGINAL) << "\n";
		std::cout << hugeSpan.getNum(40000, ORIGINAL) << "\n";
		std::cout << hugeSpan.getNum(30000, ORIGINAL) << "\n";
		std::cout << hugeSpan.getNum(20000, ORIGINAL) << "\n";
		std::cout << hugeSpan.getNum(10000, ORIGINAL) << "\n";
		std::cout << hugeSpan.getNum(0, ORIGINAL) << "\n";
		std::cout << "Shortest span: " << hugeSpan.shortestSpan() << "\n";
		std::cout << "Longest span: " << hugeSpan.longestSpan() << "\n";
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	std::cout << "--------------------\n";
	try
	{
		std::cout << "testing range vector\n";
		std::vector<int> v;
		for (int i = 0; i < 10000; i++)
			v.push_back(i);
		Span rangeSpan(10000);
		rangeSpan.addRange(v.begin(), v.end());
		std::cout << "Shortest: " << rangeSpan.shortestSpan() << "\n";
		std::cout << "Longest: " << rangeSpan.longestSpan() << "\n";
		//
		std::list<int> l = {5,  1, 9};
		Span listSpan(3);
		listSpan.addRange(l.begin(), l.end());
		std::cout << "Shortest: " << listSpan.shortestSpan() << "\n";
		std::cout << "Longest: " << listSpan.longestSpan() << "\n";
		//
		Span smallSpan(2);
		smallSpan.addNumberAuto(2, 10);
		std::cout << "Shortest: " << smallSpan.shortestSpan() << "\n";
		std::cout << "Longest: " << smallSpan.longestSpan() << "\n";
		//
		Span smallSpan2(2);
		smallSpan2.addRange(v.begin(), v.end());
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	return (0);
}