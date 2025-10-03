#include "FileHandler.h"
#include "WordProcessor.h"
#include <fstream>
#include <string>

bool FileHandler::openFile(const std::string& filename, std::ifstream& file) {
    file.open(filename);
    return file.is_open();
}

void FileHandler::processWords(std::ifstream& file, WordProcessor& processor) {
    std::string word;
    while (file >> word) {
        processor.addWord(word);
    }
}