#include "text_preprocessing.h"
#include <sstream>
#include <unordered_set>
#include <algorithm>

std::vector<std::string> preprocessText(const std::string& text) {
    std::unordered_set<std::string> stopwords = {
        "the","is","and","a","an","with","for","to","of","in","on"
    };

    std::string clean;
    for (char c : text) {
        if (isalpha(c) || c == ' ')
            clean += tolower(c);
    }

    std::stringstream ss(clean);
    std::string word;
    std::vector<std::string> tokens;

    while (ss >> word) {
        if (stopwords.find(word) == stopwords.end()) {
            tokens.push_back(word);
        }
    }
    return tokens;
}
