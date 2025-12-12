/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mqwa <mqwa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 23:33:09 by mqwa              #+#    #+#             */
/*   Updated: 2025/08/27 19:45:44 by mqwa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <vector>
# include <algorithm>
# include <exception>

class Span
{
		public:
				//	Constructors
				Span(unsigned int N);
				Span(const Span & cpy);
				Span	&operator=(const Span & other);
				~Span();

				//	Member Functions
				void			addNumber(int n);
				void			addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end);
				void			addNumber(std::vector<int>::const_iterator begin, std::vector<int>::const_iterator end);
				unsigned int	getNumber() const;
				int				shortestSpan() const;
				int				longestSpan() const;

		private:
				unsigned int		_N;
				std::vector<int>	_v;
				Span();

		//	Exceptions
		class FullContainerException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};

		class NotEnoughNumbersException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
};

#endif