#include <iostream>
#include <fstream>
#include <string>

// Define a structure to hold game data
struct GameData {
    std::string playerName;
    int secretNumber;
    int attempts;
};

void saveGameData(const std::string& filename, const GameData& data) {
    std::ofstream outFile(filename);
    if (outFile.is_open()) {
        outFile << data.playerName << std::endl;
        outFile << data.secretNumber << std::endl;
        outFile << data.attempts << std::endl;
        outFile.close();
    } else {
        std::cerr << "Unable to open file for writing: " << filename << std::endl;
    }
}

// Function to load game data from a file
bool loadGameData(const std::string& filename, GameData& data) {
    std::ifstream inFile(filename);
    if (inFile.is_open()) {
        std::getline(inFile, data.playerName);
        inFile >> data.secretNumber;
        inFile >> data.attempts;
        inFile.close();
        return true;
    } else {
        std::cerr << "Unable to open file for reading: " << filename << std::endl;
        return false;
    }
}