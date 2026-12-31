#include<iostream> 
#include<cstdlib>  
#include<ctime>    

int main()
{
    // Initialize random number generator; seed rand() using the current time
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    /* srand() and rand() work together:
       srand(seed) initializes the random-number generator.
       rand() generates numbers from the sequence created using that seed. */

    // Generate a number between 1 and 100
    int randomNumber = (std::rand() % 100) + 1;
    int numberOfGuesses = 0;
    int guessed = 0;

    // At least one guess is required
    do
    {
        std::cout << "Guess the number: ";
        if (!(std::cin >> guessed))
        {
            std::cout << "Invalid input. Please enter an integer.\n";
            return 1;
        }

        if (guessed > randomNumber)
        {
            std::cout << "Lower number please:\n";
        }
        else if (guessed < randomNumber)
        {
            std::cout << "Higher number please:\n";
        }
        else
        {
            std::cout << "You guessed correctly!\n";
        }

        numberOfGuesses++;
    } while (guessed != randomNumber);

    std::cout << "You guessed the number in " << numberOfGuesses << " guesses.\n";
    return 0;
}