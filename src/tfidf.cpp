#include "tfidf.h"
#include <cmath>
#include <algorithm>


std::unordered_map<std::string, double>
computeTFIDF(const std::vector<std::string>& doc,
             const std::vector<std::vector<std::string>>& corpus) {

    std::unordered_map<std::string, int> tf;
    for (const auto& word : doc)
        tf[word]++;

    std::unordered_map<std::string, double> tfidf;
    int N = corpus.size();

    for (const auto& pair : tf) {
        const std::string& term = pair.first;
        int termFreq = pair.second;

        int docCount = 0;
        for (const auto& document : corpus) {
            if (std::find(document.begin(), document.end(), term) != document.end())
                docCount++;
        }

        double idf = log((double)N / (1 + docCount));
        tfidf[term] = termFreq * idf;
    }

    return tfidf;
}
