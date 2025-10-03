#ifndef WORDPROCESSOR_H
#define WORDPROCESSOR_H

#include <string>
#include <unordered_map>
#include <vector>

class WordProcessor {
public:
    using WordFrequencyList = std::vector<std::pair<std::string, int>>;

    void addWord(const std::string& rawWord);
    WordFrequencyList getSortedWordFrequencies() const;
    int getTotalWordCount() const;

private:
    bool isAlphanumeric(char c) const;
    static bool compareWordFrequency(const std::pair<std::string, int>& a,
        const std::pair<std::string, int>& b);

    std::unordered_map<std::string, int> wordCount;
    int totalWords = 0;
};

#endif // WORDPROCESSOR_H