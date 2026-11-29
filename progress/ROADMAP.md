# Repository Roadmap

## Completed — initial import

- [x] Inspect the full LeetCode `All submissions` export.
- [x] Audit submission totals by language and outcome.
- [x] Select one latest accepted C++ solution per distinct problem.
- [x] Preserve the exported solution snippets.
- [x] Generate a Markdown and CSV problem index.
- [x] Record export limitations rather than guessing difficulty or topic labels.

## Next curation milestones

- [x] Map LeetCode topic tags for all 288 indexed problems using exact problem slugs.
- [x] Add multi-topic labels to `PROBLEM_INDEX.csv`.
- [x] Generate `TOPIC_INDEX.md` for topic-wise browsing.
- [ ] Verify difficulty labels for every indexed problem.
- [ ] Group solutions into topic folders once metadata is verified.
- [ ] Review selected solutions for readability, correctness assumptions, and edge cases.
- [ ] Add concise explanations and time/space complexity for showcase problems.
- [ ] Keep counts and indexes synchronized whenever new solutions are added.

## Maintenance rule

When a new problem is solved, add its accepted C++ solution, update both problem indexes, and update the README's verified counts. Keep only one canonical solution per problem in the main `solutions/` directory. If an alternative approach is worth documenting, explain why it is useful rather than adding every accepted retry.
