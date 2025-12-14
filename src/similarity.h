#ifndef SIMILARITY_H
#define SIMILARITY_H

#include <unordered_map>
#include <string>

double cosineSimilarity(
    const std::unordered_map<std::string, double>& v1,
    const std::unordered_map<std::string, double>& v2
);

#endif
