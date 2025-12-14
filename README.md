🚀 Smart Resume Screening & Skill Gap Analyzer
![C++](https://img.shields.io/badge/C++-17-blue)
![AI](https://img.shields.io/badge/AI-NLP-green)
![Status](https://img.shields.io/badge/Status-Completed-success)


(C++ | AI | NLP | TF-IDF)

An AI-powered resume analysis system built in C++ that evaluates resumes against job descriptions, calculates match scores, identifies missing skills, and provides actionable recommendations.

📌 Problem Statement

Recruiters often receive hundreds of resumes for a single job opening.
Manual screening is:

Time-consuming

Inconsistent

Prone to bias

There is a need for a fast, explainable, and automated resume screening system.

🎯 Project Objectives

Automatically evaluate resume relevance

Calculate a resume–job match percentage

Identify missing core and optional skills

Provide clear improvement recommendations

Implement AI logic without black-box models

🧠 Key Features

✅ Text preprocessing (tokenization, stopword removal)

✅ TF-IDF vectorization

✅ Cosine similarity–based matching

✅ Skill gap analysis (core vs optional skills)

✅ Skill alias handling (C++, cpp, multi-word skills)

✅ Explainable scoring logic

✅ Lightweight & fast (no training data required)

🛠️ Tech Stack

Language: C++

Concepts Used:

Natural Language Processing (NLP)

TF-IDF

Cosine Similarity

Rule-based AI

Libraries: STL (vector, unordered_map, unordered_set)

Platform: Windows / Linux

🏗️ Project Architecture
Resume Text  ─┐
              ├──► Text Preprocessing
Job Description ┘          │
                             ▼
                       TF-IDF Vectorization
                             │
                             ▼
                      Cosine Similarity Score
                             │
                             ▼
                     Skill Gap Analyzer
                             │
                             ▼
                  Final Score + Recommendations

📂 Folder Structure
ResumeAnalyzer/
│
├── data/
│   ├── resume.txt
│   ├── job_description.txt
│   └── skills.txt
│
├── src/
│   ├── main.cpp
│   ├── text_preprocessing.cpp
│   ├── tfidf.cpp
│   ├── similarity.cpp
│   └── skill_matcher.cpp
│
└── README.md

▶️ How to Run
🔧 Compile
g++ src/main.cpp src/text_preprocessing.cpp src/tfidf.cpp src/similarity.cpp src/skill_matcher.cpp -o resume_analyzer

▶ Run
./resume_analyzer


(Windows PowerShell)

.\resume_analyzer.exe

📊 Sample Output
Final Resume Score: 84.86%

Matched Skills:
- c++ (core)
- machine learning (core)

Missing Skills:
- sql (core)

Recommendations:
- Strongly recommended to learn sql
