# DSA in C++ — Harsh Kethwas

A curated collection of accepted **C++ solutions** to LeetCode problems, organized by problem ID and supported by a searchable problem index.

[![Language](https://img.shields.io/badge/language-C%2B%2B-blue)](https://isocpp.org/)
[![Accepted Problems](https://img.shields.io/badge/accepted%20C%2B%2B%20problems-288-brightgreen)](PROBLEM_INDEX.md)
[![Solutions](https://img.shields.io/badge/solutions-288-blue)](solutions/)

## Overview

This repository is the DSA component of my technical portfolio. It complements my cybersecurity work with evidence of algorithmic problem-solving, data structures, and implementation in C++.

The source data comes from a LeetCode export of my submission history. The repository keeps **one latest accepted C++ submission per problem**, rather than publishing every intermediate attempt.

## Verified snapshot

| Metric | Count |
|---|---:|
| Problems scanned by exporter | 360 |
| Total submissions in export (all languages) | 1,415 |
| C++ submissions (all outcomes) | 1,302 |
| Accepted C++ submissions (including repeat accepted attempts) | 484 |
| **Unique problems with an accepted C++ solution** | **288** |
| Unique problems with accepted submissions across all languages | 333 |

The selected C++ solutions span **13 Jan 2024 to 23 Aug 2026**.

### Scope and selection

- Included: the latest accepted C++ submission for each problem with an accepted C++ attempt.
- Excluded: wrong answers, compile errors, runtime errors, time-limit failures, other unsuccessful attempts, and repeat accepted versions.
- Excluded from this C++ repository: Java and MySQL submissions.
- The original export reported **0 submissions not downloaded**.

This selection preserves a clean public portfolio. The original ZIP remains the source archive for the complete attempt history.

## Repository structure

```text
DSA-CPP/
├── README.md
├── PROBLEM_INDEX.md
├── PROBLEM_INDEX.csv
├── SUBMISSION_AUDIT.md
├── progress/
│   └── ROADMAP.md
└── solutions/
    ├── 0001-two-sum.cpp
    ├── 0002-add-two-numbers.cpp
    └── ...
```

## Browse solutions

- [Problem index (GitHub-rendered)](PROBLEM_INDEX.md)
- [Problem index (CSV)](PROBLEM_INDEX.csv)
- [Topic-wise index](TOPIC_INDEX.md)
- [Submission audit and export statistics](SUBMISSION_AUDIT.md)
- [Progress and maintenance roadmap](progress/ROADMAP.md)

Each solution file is named with its LeetCode problem ID and slug. The index links to the original problem statement.

## Topics and difficulty labels

All **288/288 solutions** now have topic tags mapped by exact LeetCode problem slug. See the [topic-wise index](TOPIC_INDEX.md) to browse problems by their LeetCode tags; a problem may appear under multiple topics.

The tag mapping comes from the cached LeetCode topic-tag list maintained in [sahilforkshere/leetcode-topicwise-interview-questions](https://github.com/sahilforkshere/leetcode-topicwise-interview-questions). Its README attributes the tags to LeetCode's public GraphQL data. The cache contains 3,985 problem slugs, and all 288 slugs in this repository matched.

Difficulty is intentionally marked as pending verification. It was not included in the original submission export and will be added only after a complete, cross-checked metadata match.

## Notes on code format

The files preserve the submitted LeetCode C++ solution snippets. Many LeetCode problems provide a preconfigured execution environment, so a solution may rely on platform-provided headers, standard-library declarations, or class definitions and may not compile as a standalone program without a test harness.

## About

**Harsh Kethwas**  
C++ · Data Structures & Algorithms · Problem Solving

- GitHub: [@HarshKethwas](https://github.com/HarshKethwas)
- Cybersecurity portfolio: [Cyber-Security](https://github.com/HarshKethwas/Cyber-Security)

---

*This repository is maintained as a learning and portfolio record. Solution code is not intended to imply that every problem has been independently re-implemented or optimized beyond the accepted submission selected from the export.*
