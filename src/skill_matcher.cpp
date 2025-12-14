#include "skill_matcher.h"
#include <unordered_set>

SkillReport analyzeSkills(
    const std::vector<std::string>& resumeTokens,
    const std::vector<std::string>& jobTokens,
    const std::vector<SkillDetail>& skillList) {

    std::unordered_set<std::string> resumeSet(resumeTokens.begin(), resumeTokens.end());
    std::unordered_set<std::string> jobSet(jobTokens.begin(), jobTokens.end());

    SkillReport report;

    for (const auto& skill : skillList) {
        if (jobSet.count(skill.name)) {
            if (resumeSet.count(skill.name))
                report.matched.push_back(skill);
            else
                report.missing.push_back(skill);
        }
    }
    return report;
}
