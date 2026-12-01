#pragma once
#include <exception>
#include <vector>
#include <iterator>
#include <ctime>


typedef enum vectorType{
	SORTED, ORIGINAL
}vectorType;

class Span
{
	private:

		std::vector<int>	_vector;
		std::vector<int>	_vectorSorted;
		unsigned int		_size;
		bool				_sorted;
		class	CantAddException : public std::exception
		{
			private:
				const char *what() const noexcept override;
		};
		class	RangeTooBigException : public std::exception
		{
			private:
				const char *what() const noexcept override;
		};
	public:
		Span();
		Span(unsigned int n);
		Span(const Span &src);
		Span &operator=(const Span &src);
		~Span();

		void addNumber(int number);
		void addNumberAuto(unsigned int toAddCount, unsigned int maxVal);
		unsigned int shortestSpan();
		unsigned int longestSpan();

		unsigned int getSize() const;
		int getNum(int pos, vectorType mode);
		//
		template <typename Iter> void addRange(Iter first, Iter last)
		{
			if(static_cast<unsigned long>(std::distance(first, last)) > this->_size - this->_vector.size())
				throw RangeTooBigException();
			this->_vector.insert(this->_vector.end(), first, last);
			this->_sorted = false;
		}
};