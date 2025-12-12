/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mqwa <mqwa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 22:11:17 by mqwa              #+#    #+#             */
/*   Updated: 2025/08/26 23:09:24 by mqwa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "easyfind.hpp"
# include <vector>
# include <list>
# include <deque>

int     main(void)
{
    try {
		std::vector<int> v;
		v.push_back(10);
		v.push_back(20);
		v.push_back(30);

        std::cout << "Contenu du vector : ";
        for (std::vector<int>::iterator it = v.begin(); it != v.end(); ++it) 
	        std::cout << *it << " ";
        std::cout << std::endl;
		std::cout << "Searching in vector: ";
		std::vector<int>::iterator it = easyfind(v, 20);
		std::cout << "Found: " << *it << std::endl;

		std::cout << "Searching for non-existing value in vector..." << std::endl;
		it = easyfind(v, 42);
        std::cout << "Found: " << *it << std::endl;
	} 
    catch (const std::exception &e) 
    {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
    std::cout << std::endl;

	try {
		std::list<int> l;
		l.push_back(5);
		l.push_back(15);
		l.push_back(25);

        std::cout << "Contenu de list : ";
        for (std::list<int>::iterator it = l.begin(); it != l.end(); ++it) 
	        std::cout << *it << " ";
        std::cout << std::endl;
		std::cout << "Searching in list: ";
		std::list<int>::iterator it = easyfind(l, 25);
		std::cout << "Found: " << *it << std::endl;

		std::cout << "Searching for non-existing value in list..." << std::endl;
		easyfind(l, 100);
	} 
    catch (const std::exception &e)
    {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
    std::cout << std::endl;

    try {
        std::deque<int> d;
        d.push_back(12);
        d.push_back(42);
        d.push_back(152);

        std::cout << "Contenu de la deque : ";
        for (std::deque<int>::iterator it = d.begin(); it != d.end(); ++it)
            std::cout << *it << " ";
        std::cout << std::endl;
        std::cout << "Searching in deque: ";
		std::deque<int>::iterator it = easyfind(d, 152);
		std::cout << "Found: " << *it << std::endl;

        std::cout << "Searching for non-existing value in list..." << std::endl;
		easyfind(d, 10000);
    }
    catch (const std::exception &e)
    {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
    return (0);
}
