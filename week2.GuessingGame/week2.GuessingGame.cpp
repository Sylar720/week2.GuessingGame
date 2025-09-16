// week2.GuessingGame.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib> 

int main()
{
    srand(time(0));
	int randumNum = rand() % 100 + 1;
	int userGuess;
	std::cout << "Guess a number between 1 and 100: ";
	std::cin >> userGuess;
	while (userGuess != randumNum) {
		if (userGuess < randumNum) {
			std::cout << "Too low! Guess again: ";
			std::cin >> userGuess;
		}
		else if (userGuess > randumNum) {
			std::cout << "Too high! Guess again: ";
			std::cin >> userGuess;
		}
	}
	std::cout << "You guessed it! The number was " << randumNum << std::endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
