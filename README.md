# DSA_hunt

My personal **Data Structures, Algorithms & Competitive Programming** log — tracking problem-solving across **Codeforces**, **CSES**, **LeetCode**, and **GeeksforGeeks**.

> **Author:** Shivam Verma · MCA @ NIT Jamshedpur · Primary language: **C++20**

---

## Snapshot

| Platform | Solved | Structure |
| :--- | :---: | :--- |
| **LeetCode** | 195 | `<id>-<slug>/` (synced via LeetHub v3) |
| **Codeforces** | 55 *(+1 queued)* | `codeforces/<rating>/<id>-<slug>.cpp` |
| **GeeksforGeeks** | 48 | `Difficulty: <level>/` (+ standalone folders) |
| **CSES** | 5 | `cses/<topic>/<id>-<slug>.cpp` |
| **Total** | **303** | |

### Codeforces Rating Breakdown
| Rating | 800 | 900 | 1000 | 1100 | 1300 |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Files** | 5 | 21 | 17 | 11 | 2 *(1 unsolved)* |

---

## Repository Layout

```text
DSA_hunt/
├── codeforces/<rating>/     # Rated CF solutions (e.g., 1000/1840C-ski-resort.cpp)
├── cses/dp/                 # CSES Problem Set solutions
├── 0002-add-two-numbers/    # LeetCode solutions (LeetHub v3 format)
├── Difficulty: <level>/     # GeeksforGeeks solutions
├── cp-tracker.md            # Offline CP solve log, weak areas & cold re-solve queue
├── GEMINI.md                # Practice workflow rules (timer → leveled hints → review → push)
└── .agents/skills/          # Reusable stress-testing skill (ASan/UBSan + brute force)
```

---

## Practice Workflow
1. **Minimum Try Time:** Spend 20–60 min depending on rating before asking for any nudge.
2. **Leveled Observation Hints:** Direction → key invariant → strategy (no instant full editorials).
3. **Post-Solve Review:** Check complexity, edge cases, C++20/STL improvements, and habits to keep.
4. **Spaced Re-solve:** Any problem needing Hint 2+ goes into the **Cold Re-solve Queue** in [`cp-tracker.md`](cp-tracker.md) for 5–7 days later.
5. **Stress-Testing:** Local C++20 verification against a brute-force reference with `-fsanitize=address,undefined`.

---

## Quick Links
* [`cp-tracker.md`](cp-tracker.md) — Solve log, focus areas & re-solve queue
* [`GEMINI.md`](GEMINI.md) — Coaching & repo conventions
* [`codeforces/`](codeforces/) — Codeforces solutions by rating
* [`cses/dp/`](cses/dp/) — CSES DP solutions

---

<details>
<summary><b>Auto-synced LeetCode Topics Index (LeetHub v3)</b></summary>

<!---LeetCode Topics Start-->
# LeetCode Topics
## Array
| Problem Name | Difficulty |
| ------- | ------- |
| [0011-container-with-most-water](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0011-container-with-most-water/) | Medium |
| [0015-3sum](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0015-3sum/) | Medium |
| [0042-trapping-rain-water](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0042-trapping-rain-water/) | Hard |
| [3718-smallest-missing-multiple-of-k](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/3718-smallest-missing-multiple-of-k/) | Easy |
## Two Pointers
| Problem Name | Difficulty |
| ------- | ------- |
| [0011-container-with-most-water](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0011-container-with-most-water/) | Medium |
| [0015-3sum](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0015-3sum/) | Medium |
| [0042-trapping-rain-water](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0042-trapping-rain-water/) | Hard |
| [0567-permutation-in-string](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0567-permutation-in-string/) | Medium |
## Greedy
| Problem Name | Difficulty |
| ------- | ------- |
| [0011-container-with-most-water](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0011-container-with-most-water/) | Medium |
## Sorting
| Problem Name | Difficulty |
| ------- | ------- |
| [0015-3sum](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0015-3sum/) | Medium |
## Dynamic Programming
| Problem Name | Difficulty |
| ------- | ------- |
| [0022-generate-parentheses](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0022-generate-parentheses/) | Medium |
| [0042-trapping-rain-water](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0042-trapping-rain-water/) | Hard |
## Stack
| Problem Name | Difficulty |
| ------- | ------- |
| [0042-trapping-rain-water](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0042-trapping-rain-water/) | Hard |
## Monotonic Stack
| Problem Name | Difficulty |
| ------- | ------- |
| [0042-trapping-rain-water](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0042-trapping-rain-water/) | Hard |
## Hash Table
| Problem Name | Difficulty |
| ------- | ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0003-longest-substring-without-repeating-characters/) | Medium |
| [0076-minimum-window-substring](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0076-minimum-window-substring/) | Hard |
| [0424-longest-repeating-character-replacement](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0424-longest-repeating-character-replacement/) | Medium |
| [0567-permutation-in-string](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0567-permutation-in-string/) | Medium |
| [3718-smallest-missing-multiple-of-k](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/3718-smallest-missing-multiple-of-k/) | Easy |
## String
| Problem Name | Difficulty |
| ------- | ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0003-longest-substring-without-repeating-characters/) | Medium |
| [0022-generate-parentheses](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0022-generate-parentheses/) | Medium |
| [0076-minimum-window-substring](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0076-minimum-window-substring/) | Hard |
| [0424-longest-repeating-character-replacement](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0424-longest-repeating-character-replacement/) | Medium |
| [0567-permutation-in-string](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0567-permutation-in-string/) | Medium |
## Sliding Window
| Problem Name | Difficulty |
| ------- | ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0003-longest-substring-without-repeating-characters/) | Medium |
| [0076-minimum-window-substring](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0076-minimum-window-substring/) | Hard |
| [0424-longest-repeating-character-replacement](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0424-longest-repeating-character-replacement/) | Medium |
| [0567-permutation-in-string](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0567-permutation-in-string/) | Medium |
## Backtracking
| Problem Name | Difficulty |
| ------- | ------- |
| [0022-generate-parentheses](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0022-generate-parentheses/) | Medium |
## Bracket Sequences
| Problem Name | Difficulty |
| ------- | ------- |
| [0022-generate-parentheses](https://github.com/dev-shivam-verma/DSA_hunt/tree/main/0022-generate-parentheses/) | Medium |
<!---LeetCode Topics End-->

</details>
