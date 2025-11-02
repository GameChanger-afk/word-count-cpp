#include "WordProcessor.h"
#include <algorithm>
#include <cctype>

void WordProcessor::addWord(const std::string& rawWord) {
    std::string cleanWord;
    for (char c : rawWord) {
        if (isAlphanumeric(c)) {
            cleanWord += std::tolower(static_cast<unsigned char>(c));
        }
    }
    if (!cleanWord.empty()) {
        wordCount[cleanWord]++;
        totalWords++;
    }
}

bool WordProcessor::isAlphanumeric(char c) const {
    return std::isalnum(static_cast<unsigned char>(c)) != 0;
}

bool WordProcessor::compareWordFrequency(const std::pair<std::string, int>& a,
    const std::pair<std::string, int>& b) {
    return a.second > b.second;
}

WordProcessor::WordFrequencyList WordProcessor::getSortedWordFrequencies() const {
    WordFrequencyList sortedWords(wordCount.begin(), wordCount.end());
    std::sort(sortedWords.begin(), sortedWords.end(), compareWordFrequency);
    return sortedWords;
}

int WordProcessor::getTotalWordCount() const {
    return totalWords;
}