#include<iostream>
#include<cstdlib>
#include<ctime>

int main() {
    std:: srand(static_cast<unsigned int>(std::time(0))); 
    int numberToGuess =std::rand() %100 + 1;
    int userGuess = 0;
    
    std::cout << "welcome to the number guessing game!" << std::endl;
    std::cout << "i have selected a number between 1 and 100. can you guess it?" << std::endl;

    while (userGuess != numberToGuess) {
        std::cout << "enter your guess: ";
        std::cin >> userGuess;

        if (userGuess < numberToGuess) {
            std::cout << "too low! try again."<< std::endl;
        } else if (userGuess > numberToGuess) {
            std::cout << "too high! try again." << std::endl;
        } else {
            std::cout << "congratulations! you guessed the number!" << std::endl;
        }
    }return 0;
}