#include "similarity.h"
#include <cmath>

double cosineSimilarity(
    const std::unordered_map<std::string, double>& v1,
    const std::unordered_map<std::string, double>& v2) {

    double dot = 0.0, norm1 = 0.0, norm2 = 0.0;

    for (const auto& p : v1) {
        norm1 += p.second * p.second;
        if (v2.count(p.first))
            dot += p.second * v2.at(p.first);
    }

    for (const auto& p : v2)
        norm2 += p.second * p.second;

    if (norm1 == 0 || norm2 == 0) return 0.0;

    return dot / (sqrt(norm1) * sqrt(norm2));
}
