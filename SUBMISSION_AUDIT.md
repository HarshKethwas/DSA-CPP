# Submission Audit

## Source export

- Account: `harshkethwas`
- Export mode: `All submissions`
- Export timestamp: `2026-11-29 12:24:47 UTC` (from `README.txt` in the ZIP)
- Problems scanned: **360**
- Submissions saved: **1,415**
- Not downloaded: **0**
- Distinct problems represented in the submission manifest: **360**

## Submission counts by language

| Language | Submissions | Accepted submissions |
|---|---:|---:|
| C++ | 1,302 | 484 |
| MySQL | 98 | 53 |
| Java | 15 | 10 |
| **Total** | **1,415** | **547** |

## C++ submission outcomes

| Outcome | Count |
|---|---:|
| Wrong Answer | 533 |
| Accepted | 484 |
| Runtime Error | 111 |
| Compile Error | 95 |
| Time Limit Exceeded | 73 |
| Memory Limit Exceeded | 4 |
| Output Limit Exceeded | 2 |
| **Total** | **1302** |

## What is included in this repository

- **288** distinct problems have at least one accepted C++ submission.
- **484** accepted C++ submissions exist across those problems.
- One latest accepted C++ file was selected for each problem, resulting in **288** solution files.
- Selected solution submission dates: **2024-01-13 to 2026-08-23**.

## Selection rules

1. Filter the original manifest to `language = cpp` and `status = Accepted`.
2. Group by LeetCode problem ID.
3. Select the latest accepted attempt by the export's chronological `order` field.
4. Copy the selected source unchanged except for normalizing line endings.

## Limitations of the export

- Difficulty ratings and topic tags were not included.
- Runtime, memory usage, and percentile metrics were not included.
- Submission history is present, but only the selected accepted version is included in this public solution set.
- Java and MySQL solutions are outside the scope of this C++ DSA repository.

These omissions are intentional. The index will be enriched only when the missing metadata can be verified.

## Topic metadata enrichment

- Topic tags matched by exact problem slug against the cached LeetCode topic-tag mapping maintained in [sahilforkshere/leetcode-topicwise-interview-questions](https://github.com/sahilforkshere/leetcode-topicwise-interview-questions).
- Source cache size at the time of enrichment: 3,985 problem slugs.
- Coverage in this repository: **288/288 problem slugs matched**.
- The source project's README attributes these cached tags to LeetCode's official topic tags via public GraphQL.
- Difficulty remains pending because it was not present in the original submission export and has not yet been independently matched for all problems.