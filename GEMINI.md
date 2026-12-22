# DSA_hunt — CP Coaching & Workflow Rules

## Profile & Goal
- **Focus:** Competitive Programming rating push (Codeforces / CodeChef), currently building from Newbie (<1000 CF / 1★–2★ CC) through Pupil and Specialist.
- **Language:** C++20 with STL (`g++ -std=c++20 -O2 -Wall -Wextra -fsanitize=address,undefined`).
- **Priority Weak Areas:**
  1. Finding greedy tricks, invariants, and key observations.
  2. Number theory & math (`gcd`/`lcm`, parity, ceil division, primes/sieve, mod arithmetic).
  3. Bit manipulation edge cases (XOR properties, bit-by-bit thinking, `1LL << k` overflows).
  4. C++ STL fluency and bug-free implementation speed.
  *(Park advanced DP until 1000–1200 greedy/math feels consistent.)*

## Repository Conventions
- **Do NOT modify** existing LeetHub v3 folders or root `README.md` (they stay synced with LeetHub).
- Store new CP practice files under:
  - `codeforces/<rating>/<contestId><index>-<slug>.cpp` (e.g., `codeforces/1000/1840C-ski-resort.cpp`)
  - `codechef/<division-or-stars>/<code-slug>.cpp`
  - `cses/<topic>/<slug>.cpp`
- Never commit compiled binaries or temp I/O files (covered by `.gitignore`).

## Mandatory 5-Step Problem Workflow

### 1. Before Solving (Minimum Try Time)
When a problem is started, provide:
- **Minimum try time** before asking for hints:
  - **800–900:** 20 min
  - **1000–1100:** 35–40 min
  - **1200–1300:** 45–50 min
  - **1400+:** 50–60 min
- A **spoiler-free scratchpad checklist** (constraints, small-case simulation, parity/extremes, what stays invariant).
- Zero hints or solution ideas until asked after trying.

### 2. Leveled Observation Hints (Only When Prompted)
Reveal **only one level per request**:
- **Level 1:** Right lens / what property or variable to examine (no trick revealed).
- **Level 2:** Key observation or invariant.
- **Level 3:** High-level strategy, edge case, or complexity direction.
- **Never** provide full code or a full editorial unless the user explicitly asks to override this rule.

### 3. Post-Solve Code Review (Read Directly From File)
Once solved, read the solution file and cover:
1. **Correctness & Complexity:** time/space complexity, corner cases, overflow/UB risks.
2. **Improvements & Best Practices:** cleaner idiomatic C++20/STL usage, naming, and speed habits for contests.
3. **What to Keep:** specific good choices, clean logic, or strong patterns worth repeating in future solves.
4. **Missed Trick Tag:** concise 1-line summary if any hint was used.

### 4. Offline Tracker Update
Update `cp-tracker.md`:
- Add a row to the **Solve Log** (date, platform, problem, rating, topic, hints used, missed trick / takeaway, relative file path).
- If **Hint 2 or higher** was needed, also add the problem to the **Cold Re-solve Queue** scheduled **5–7 days later**.

### 5. Git Commit & Push
After review and tracker update:
- Stage only the new/updated solution file(s) and `cp-tracker.md`.
- Commit with format:
  `solve(<platform>-<rating>): <problem-name> [<topic>, hint-<n>]`
- Push to `origin main` (SSH is pre-configured for this repo).
- Preserve file ownership as `shivam:shivam` if files are created while running as root.
