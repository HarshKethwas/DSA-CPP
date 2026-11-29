# Data Structures & Algorithms in C++

**Harsh Kethwas** · C++ · LeetCode · Problem Solving

A curated record of my accepted C++ solutions to LeetCode problems. This repository demonstrates my practical work with data structures, algorithms, problem-solving patterns, and implementation in C++.

[![C++](https://img.shields.io/badge/language-C%2B%2B-blue)](https://isocpp.org/)
[![Accepted problems](https://img.shields.io/badge/accepted%20C%2B%2B%20problems-288-brightgreen)](PROBLEM_INDEX.md)
[![Topic coverage](https://img.shields.io/badge/topic%20tags-mapped%20288%2F288-success)](TOPIC_INDEX.md)
[![Repository](https://img.shields.io/badge/solutions-LeetCode-orange)](https://leetcode.com/)

---

## Overview

This repository is the Data Structures & Algorithms part of my technical portfolio. It complements my cybersecurity work with a record of algorithmic problem-solving and C++ implementation.

The code was collected from my LeetCode **All submissions** export. For each problem with an accepted C++ submission, this repository keeps one canonical file: the latest accepted C++ attempt in the export. Intermediate attempts and unsuccessful submissions are not included in the solution set.

## Repository snapshot

| Metric | Verified count |
|---|---:|
| Unique problems with an accepted C++ solution | **288** |
| Selected C++ solution files | **288** |
| Distinct LeetCode topic tags represented | **49** |
| Topic tags matched to problems | **288 / 288** |
| Problems scanned by the exporter | 360 |
| Total submissions in the export, all languages | 1,415 |
| C++ submissions, all outcomes | 1,302 |
| Accepted C++ submissions, including repeat attempts | 484 |

The export was generated on **29 November 2026**. The selected C++ submissions in this repository date from **13 January 2024 to 23 August 2026**.

These figures describe the supplied export snapshot; they are not a live LeetCode counter.

## Browse the solutions

| Resource | What it contains |
|---|---|
| [Problem index](PROBLEM_INDEX.md) | All 288 problems, with links to the solution files and original problem statements |
| [Topic-wise index](TOPIC_INDEX.md) | Solutions grouped by LeetCode topic tags |
| [CSV problem index](PROBLEM_INDEX.csv) | Filterable problem metadata for spreadsheet tools |
| [Submission audit](SUBMISSION_AUDIT.md) | Export totals, language breakdown, and solution-selection method |
| [Maintenance roadmap](progress/ROADMAP.md) | Planned curation and repository maintenance work |

### Topics represented

The current collection covers a range of areas, including:

- **Core data structures:** arrays, hash tables, strings, linked lists, stacks, queues, trees, heaps, and graphs.
- **Problem-solving techniques:** two pointers, sliding window, prefix sums, binary search, sorting, and recursion.
- **Algorithmic paradigms:** dynamic programming, greedy algorithms, backtracking, divide and conquer, and graph traversal.
- **Other areas:** bit manipulation, math, matrix problems, counting, design, and simulation.

A problem may appear under multiple topics when it has multiple LeetCode tags. The [topic-wise index](TOPIC_INDEX.md) is the source of truth for the current problem-to-topic mapping.

## Repository structure

```text
DSA-CPP/
├── README.md
├── PROBLEM_INDEX.md
├── PROBLEM_INDEX.csv
├── TOPIC_INDEX.md
├── SUBMISSION_AUDIT.md
├── progress/
│   └── ROADMAP.md
└── solutions/
    ├── 0001-two-sum.cpp
    ├── 0002-add-two-numbers.cpp
    ├── 0003-longest-substring-without-repeating-characters.cpp
    └── ...
```

Solution filenames use the LeetCode problem ID and problem slug, making them easy to search and cross-reference with the indexes.

## Data and curation methodology

### Solution selection

1. Read the full LeetCode export manifest.
2. Filter submissions to **C++** with **Accepted** status.
3. Group accepted submissions by LeetCode problem ID.
4. Select the latest accepted attempt for each problem.
5. Keep one solution file per problem in the repository.

The exporter reported **0 submissions not downloaded**. The export contains 1,302 C++ attempts, including 484 accepted attempts across 288 unique problems.

### Topic metadata

Topic tags were matched by exact problem slug against the cached topic-tag dataset maintained by [sahilforkshere/leetcode-topicwise-interview-questions](https://github.com/sahilforkshere/leetcode-topicwise-interview-questions). That project documents the tags as LeetCode topic tags obtained through its public GraphQL data. All 288 problem slugs in this repository matched the cache.

Topic metadata is a snapshot and may change as LeetCode updates its tags. See [SUBMISSION_AUDIT.md](SUBMISSION_AUDIT.md) for the provenance and limitations.

### Difficulty labels

Difficulty is not included in the supplied submission export. It is therefore left **pending verification** in the indexes rather than inferred from problem titles or topics. Difficulty labels will be added after a complete metadata cross-check.

## Notes on the solution files

The files preserve the selected accepted LeetCode C++ submissions, with line endings normalized. They are LeetCode-style solution snippets, not necessarily standalone programs. Some rely on the platform-provided class definitions, headers, and test harness.

The presence of an accepted submission records that LeetCode accepted that attempt. It does not imply that every solution has been independently rewritten, benchmarked, or optimized beyond the submitted version.

## About

**Harsh Kethwas**

C++ · Data Structures & Algorithms · Cybersecurity

- GitHub: [@HarshKethwas](https://github.com/HarshKethwas)
- Cybersecurity portfolio: [Cyber-Security](https://github.com/HarshKethwas/Cyber-Security)

---

*This repository is maintained as a technical learning and portfolio record. New solutions, verified metadata, explanations, and complexity notes will be added through ongoing curation.*
