#include <iostream>
#include <random>
#include "database.h"


int main() {
    // Load game data from file
    GameData data;
    if (loadGameData("game_data.txt", data)) {
        std::cout << "Welcome back, " << data.playerName << "!" << std::endl;
        std::cout << "Your previous secret number was: " << data.secretNumber << std::endl;
        std::cout << "You had " << data.attempts << " attempts in your last game." << std::endl;
    } else {
        std::cout << "No previous game data found. Starting a new game." << std::endl;
        std::cout << "Please enter your name: ";
        std::getline(std::cin, data.playerName);
    }

    // Initialize secret Number
    int secretNumber = rand() % 100 + 1; // Random number between 1 and 100

    // Prompt user for input
    int userGuess;
    int attempts = 0;


    std::cout << "Welcome to the Number Guessing Game!" << std::endl;
    std::cout << "I have selected a number between 1 and 100. Can you guess what it is?" << std::endl;

    do {
        std::cout << "Enter your guess: ";
        std::cin >> userGuess;
        attempts++;

        if (userGuess < secretNumber) {
            std::cout << "Too low! Try again." << std::endl;
        } else if (userGuess > secretNumber) {
            std::cout << "Too high! Try again." << std::endl;
        } else {
            std::cout << "Congratulations! You guessed the number in " << attempts << " attempts." << std::endl;
        }
    } while (userGuess != secretNumber);

    // Save game data to file
    data.secretNumber = secretNumber;
    data.attempts = attempts;
    data.playerName = data.playerName; // Ensure player name is saved
    saveGameData("game_data.txt", data);

    if (attempts < data.attempts) {
        std::cout << "New record! You guessed the number in fewer attempts than before." << std::endl;
    } else {
        std::cout << "You did not beat your previous record of " << data.attempts << " attempts." << std::endl;
    }

    return 0;
}