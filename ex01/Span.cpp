/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mqwa <mqwa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 00:44:38 by mqwa              #+#    #+#             */
/*   Updated: 2025/08/27 19:45:46 by mqwa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Span.hpp"

//	Constructors

Span::Span() {};

Span::Span(unsigned int N) : _N(N) {};

Span::Span(const Span & cpy) : _N(cpy._N), _v(cpy._v) {};

Span	&Span::operator=(const Span & other) {

	if (this != &other)
	{
		_N = other._N;
		_v = other._v;
	}
	return (*this);
}

Span::~Span() {};

//	Member Functions

unsigned int	Span::getNumber() const
{
	return (_N);
}

void	Span::addNumber(int n)
{
	if (_v.size() >= _N)
		throw FullContainerException();
	_v.push_back(n);
}

void	Span::addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
	if (_v.size() + std::distance(begin, end) > _N)
		throw FullContainerException();
	_v.insert(_v.end(), begin, end);
}

void Span::addNumber(std::vector<int>::const_iterator begin, std::vector<int>::const_iterator end)
{
	if (_v.size() + std::distance(begin, end) > _N)
		throw FullContainerException();
	_v.insert(_v.end(), begin, end);
}

int		Span::shortestSpan() const
{
	if (_v.size() <= 1)
		throw NotEnoughNumbersException();
	std::vector<int> tmp = _v;
	std::sort(tmp.begin(), tmp.end());
	int min = tmp[1] - tmp[0];
	for (unsigned int index = 1; index < tmp.size(); index++)
	{
		int diff = tmp[index] - tmp[index - 1];
		if (diff < min)
			min = diff;
	}
	return (min);
}

int		Span::longestSpan() const
{
	if (_v.size() <= 1)
		throw NotEnoughNumbersException();
	int min = *std::min_element(_v.begin(), _v.end());
	int max = *std::max_element(_v.begin(), _v.end());
	return (max - min);
}

//	Exceptions

const char *Span::FullContainerException::what() const throw()
{
	return ("Container is full");
}

const char *Span::NotEnoughNumbersException::what() const throw()
{
	return ("Not enough numbers in container");
}
