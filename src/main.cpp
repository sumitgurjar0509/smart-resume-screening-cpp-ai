#include <iostream>
#include <fstream>
#include <sstream>
#include "text_preprocessing.h"
#include "tfidf.h"
#include "similarity.h"
#include "skill_matcher.h"

std::string readFile(const std::string& path) {
    std::ifstream file(path);
    std::stringstream buffer;
    buffer << file.rdbuf();
    return buffer.str();
}

std::vector<SkillDetail> readSkills(const std::string& path) {
    std::ifstream file(path);
    std::vector<SkillDetail> skills;
    std::string line;

    while (getline(file, line)) {
        auto pos = line.find(':');
        if (pos != std::string::npos) {
            SkillDetail s;
            s.name = line.substr(0, pos);
            s.type = line.substr(pos + 1);
            skills.push_back(s);
        }
    }
    return skills;
}

double adjustScore(double baseScore, const SkillReport& report) {
    double score = baseScore * 100;

    for (const auto& s : report.missing) {
        if (s.type == "core")
            score -= 10;
        else
            score -= 5;
    }

    if (score < 0) score = 0;
    return score;
}



int main() {
    std::string resume = readFile("data/resume.txt");
    std::string job = readFile("data/job_description.txt");

    auto resumeTokens = preprocessText(resume);
    auto jobTokens = preprocessText(job);

    std::vector<std::vector<std::string>> corpus = {
        resumeTokens,
        jobTokens
    };

    auto resumeTFIDF = computeTFIDF(resumeTokens, corpus);
    auto jobTFIDF = computeTFIDF(jobTokens, corpus);

    double score = cosineSimilarity(resumeTFIDF, jobTFIDF);

    auto skills = readSkills("data/skills.txt");
    auto report = analyzeSkills(resumeTokens, jobTokens, skills);

    double finalScore = adjustScore(score, report);
    std::cout << "\nFinal Resume Score: " << finalScore << "%\n";


    std::cout << "\nMatched Skills:\n";
    for (auto& s : report.matched)
    std::cout << "- " << s.name << " (" << s.type << ")\n";


    std::cout << "\nMissing Skills:\n";
    for (auto& s : report.missing)
    std::cout << "- " << s.name << " (" << s.type << ")\n";


    std::cout << "\nRecommendations:\n";
    for (auto& s : report.missing) {
        if (s.type == "core")
           std::cout << "- Strongly recommended to learn " << s.name << "\n";
        else
           std::cout << "- Good to have knowledge of " << s.name << "\n";
}
    return 0;
}



