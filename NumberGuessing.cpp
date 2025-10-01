#include <iostream>
#include <cstdlib> // rand() and srand()
#include <ctime>   // time()
int main() 
{
    srand(time(0));
    // Generate random number between 1 and 100
    int secretNumber = rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;
    // Show info
    std::cout << "Number between 1 and 100." << std::endl;
    std::cout << "Can you guess?" << std::endl;
    do 
    {
        std::cout << "Enter your guess: ";
        std::cin >> guess;
        attempts++;
        if (guess > secretNumber) 
        {
            std::cout << "Too high. Try again." << std::endl;
        } 
        else if (guess < secretNumber) 
        {
            std::cout << "Too low. Try again." << std::endl;
        } 
        else 
        {
            std::cout << "Wow you guessed the number in " << attempts << " tries" << std::endl;
        }
    } while (guess != secretNumber);
    return 0;
}
