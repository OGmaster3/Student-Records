// Implementation of the FileManager class defined in FileManager.h
#include "Expense.h"
#include <fstream>
#include <iostream>
#include <string>

class FileManager {
public:
    void saveToFile(const std::string &filename) const;
    std::string loadFromFile(const std::string &filename);
private:
    std::string data;
};

void FileManager::saveToFile(const std::string &filename) const{
    std::ofstream file(filename);

    if (!file.is_open()){
        std::cerr << "Error opening file: " << filename << std::endl;
        return;
    }
    
    file << data;
    std::cout << "Data saved to file: " << filename << std::endl;
}

std::string FileManager::loadFromFile(const std::string &filename){
    std::ifstream file(filename);

    if (!file.is_open()){
        std::cerr << "Error opening file: " << filename << std::endl;
        return "";
    }
   
    std::string content((std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()));
    file.close();
    return content;
}