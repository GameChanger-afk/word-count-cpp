#include "CSVWriter.h"
#include <sstream>
#include <iomanip>
#include <fstream>

std::string CSVWriter::generateCSVContent(
    const WordProcessor::WordFrequencyList& wordFrequencies,
    int totalWords) {

    std::ostringstream csvStream;
    csvStream << "Word,Frequency,Frequency (%)" << std::endl;

    for (const auto& pair : wordFrequencies) {
        double frequencyPercent = (totalWords > 0)
            ? (static_cast<double>(pair.second) / totalWords) * 100.0
            : 0.0;
        csvStream << pair.first << ","
            << pair.second << ","
            << std::fixed << std::setprecision(6) << frequencyPercent
            << std::endl;
    }

    return csvStream.str();
}

void CSVWriter::writeToFile(
    const std::string& filename,
    const WordProcessor::WordFrequencyList& wordFrequencies,
    int totalWords) {
    std::ofstream file(filename);
    if (!file.is_open()) {
        throw std::runtime_error("Cannot open output file: " + filename);
    }
    file << generateCSVContent(wordFrequencies, totalWords);
    file.close();
}