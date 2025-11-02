#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include <string>
#include <fstream>

class FileHandler {
public:
    static bool openFile(const std::string& filename, std::ifstream& file);
    static void processWords(std::ifstream& file, class WordProcessor& processor);
};

#endif // FILEHANDLER_H