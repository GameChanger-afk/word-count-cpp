#ifndef CSVWRITER_H
#define CSVWRITER_H

#include <string>
#include "WordProcessor.h"  // <-- добавлено для доступа к WordFrequencyList

class CSVWriter {
public:
    static std::string generateCSVContent(
        const WordProcessor::WordFrequencyList& wordFrequencies,
        int totalWords);

    static void writeToFile(
        const std::string& filename,
        const WordProcessor::WordFrequencyList& wordFrequencies,
        int totalWords);

private:
    CSVWriter() = delete;
};

#endif