#ifndef SKILL_MATCHER_H
#define SKILL_MATCHER_H

#include <vector>
#include <string>

struct SkillDetail {
    std::string name;
    std::string type; // core / optional
};

struct SkillReport {
    std::vector<SkillDetail> matched;
    std::vector<SkillDetail> missing;
};

SkillReport analyzeSkills(
    const std::vector<std::string>& resumeTokens,
    const std::vector<std::string>& jobTokens,
    const std::vector<SkillDetail>& skillList
);

#endif
