#include <iostream>
#include <fstream>
#include <string>
#include "FileHandler.h"
#include "WordProcessor.h"
#include "CSVWriter.h"

const int EXPECTED_ARGC = 3;

int main(int argc, char* argv[]) {
    if (argc != EXPECTED_ARGC) {
        std::cerr << "Usage: " << argv[0] << " <input_file> <output_file>\n";
        return 1;
    }

    std::string inputFileName = argv[1];
    std::string outputFileName = argv[2];

    std::ifstream inputFile;
    if (!FileHandler::openFile(inputFileName, inputFile)) {
        std::cerr << "Error: Cannot open input file: " << inputFileName << '\n';
        return 1;
    }

    WordProcessor processor;
    FileHandler::processWords(inputFile, processor);
    inputFile.close();

    auto sortedFrequencies = processor.getSortedWordFrequencies();
    CSVWriter::writeToFile(outputFileName, sortedFrequencies, processor.getTotalWordCount());

    return 0;
}