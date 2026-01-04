/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mqwa <mqwa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 18:34:49 by mqwa              #+#    #+#             */
/*   Updated: 2026/01/05 00:51:32 by mqwa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Span.hpp"
# include <cstdlib>
# include <ctime> 

int		main(void)
{
	std::srand(static_cast<unsigned int>(std::time(0))); // Initialiser rand()

    try {
        // Test basique
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp.longestSpan() << std::endl;

        // Test exception quand on dépasse la capacité
        try {
            sp.addNumber(42);
        } catch (const std::exception &e) {
            std::cout << "Expected exception: " << e.what() << std::endl;
        }

        // Test avec un grand container
        const int size = 100000;
        Span bigSpan(size);

        std::vector<int> bigVec;
        for (int i = 0; i < size; i++)
            bigVec.push_back(rand());

        bigSpan.addNumber(bigVec.begin(), bigVec.end());

        std::cout << "Big span - Shortest span: " << bigSpan.shortestSpan() << std::endl;
        std::cout << "Big span - Longest span: " << bigSpan.longestSpan() << std::endl;

        // Test exception avec trop peu de nombres
        try {
            Span emptySpan(1);
            emptySpan.addNumber(10);
            std::cout << emptySpan.shortestSpan() << std::endl; // devrait throw
        } catch (const std::exception &e) {
            std::cout << "Expected exception: " << e.what() << std::endl;
        }

    } catch (const std::exception &e) {
        std::cerr << "Unexpected exception: " << e.what() << std::endl;
    }
	return (0);
}

// Big with No doublons

/*int main()
{
    try
    {
        const int size = 100000;
        Span bigSpan(size);

        // Crée un vecteur avec des nombres uniques 0..size-1
        std::vector<int> bigVec(size);
        for (int i = 0; i < size; i++)
            bigVec[i] = i;

        // Mélange manuel (Fisher-Yates shuffle)
        srand(static_cast<unsigned int>(time(NULL)));
        for (int i = size - 1; i > 0; --i)
        {
            int j = rand() % (i + 1); // 0 <= j <= i
            std::swap(bigVec[i], bigVec[j]);
        }

        // Ajoute tous les nombres uniques
        bigSpan.addNumber(bigVec.begin(), bigVec.end());

        std::cout << "Big span - Shortest span: " << bigSpan.shortestSpan() << std::endl;
        std::cout << "Big span - Longest span: " << bigSpan.longestSpan() << std::endl;

        // Test exception avec trop peu de nombres
        try {
            Span emptySpan(1);
            emptySpan.addNumber(10);
            std::cout << emptySpan.shortestSpan() << std::endl; // devrait throw
        } catch (const std::exception &e) {
            std::cout << "Expected exception: " << e.what() << std::endl;
        }

    } catch (const std::exception &e) {
        std::cerr << "Unexpected exception: " << e.what() << std::endl;
    }

    return 0;
}*/

