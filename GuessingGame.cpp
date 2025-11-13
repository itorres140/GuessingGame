// Programmer : Isaac Torres

#include <iostream>
#include <random>
#include <string>
using namespace std;

int main()

{

	// Constants for minimum and maximum random number
	const int min = 2;
	const int max = 100;

	// Creaeting a random number generator
	random_device engine;

	// Distribution range from 1 to 10000
	uniform_int_distribution<int> diceValue(min, max);

	// Generate the random number
	int randomNumber = diceValue(engine);

	// Variable to store user guess	
	int userGuess;
	int attempts = 0;

	// Output prompt for user input
	cout << "Guess a number between " << min << " and " << max << ": ";

	// Read user input
	cin >> userGuess;


	// Loop until the user guesses the correct number or enters sentinel value (111)
	while (userGuess != randomNumber && userGuess != 111)
	{
		// Adds number of attempts everytime the user's guess is not equal to the number of sentinel value
		attempts++;

		// Feedback if the guess is too high
		if (userGuess > randomNumber)
		{
			cout << "Too high, try again. (If you wish to quit, enter 111)" << endl;
		}

		// Feedback if the guess is too low
		else if (userGuess < randomNumber)
		{
			cout << "Too low, try again. (If you wish to quit, enter 111)" << endl;
		}

		// Holds input of the users guess
		cin >> userGuess;


		// if sentinel value is entered end loop

		if (userGuess == 111)
		{
			cout << "You gave up? You were so close! The correct number was " << randomNumber << endl;
			break;
		}

		// if the user guesses correctly
		else if (userGuess == randomNumber)
		{
			attempts = attempts + 1;
			cout << "Congrats! You guessed the correct number" << endl;
			cout << "You got it in: " << attempts << " guesses" << endl;
			break;
		}

	}
	return 0;
}