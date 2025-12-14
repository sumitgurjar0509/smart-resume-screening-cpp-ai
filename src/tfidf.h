#ifndef TFIDF_H
#define TFIDF_H

#include <unordered_map>
#include <vector>
#include <string>

std::unordered_map<std::string, double>
computeTFIDF(const std::vector<std::string>& doc,
             const std::vector<std::vector<std::string>>& corpus);

#endif
