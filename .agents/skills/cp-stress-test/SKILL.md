---
name: cp-stress-test
description: >-
  Write and run a randomized C++20 stress test comparing an optimal solution
  against a brute-force reference with AddressSanitizer/UBSan to find the
  smallest failing counterexample. Use when the user gets WA, wants to verify
  a greedy/math/DP observation, or asks to stress-test a CP solution.
---

# CP Stress-Test Workflow

When asked to stress-test a C++ solution:

1. **Read the user's solution file** to understand the input format, constraints, and suspected bug/greedy rule.
2. **Work inside a temporary `stress/` folder** (ignored by `.gitignore`) so the repo stays clean.
3. Create three files:
   - `stress/brute.cpp` — dead-simple, obviously correct brute force (small constraints only).
   - `stress/gen.cpp` — randomized test generator using `mt19937_64` producing **small** edge-heavy cases first (e.g., `n = 1..8`, duplicates, zeros, negatives/extremes, sorted/reversed).
   - `stress/opt.cpp` — copy of the user's solution (do **not** modify their original file).
4. **Compile all three with sanitizers:**
   ```bash
   g++ -std=c++20 -O2 -Wall -Wextra -fsanitize=address,undefined stress/opt.cpp -o stress/opt
   g++ -std=c++20 -O2 stress/brute.cpp -o stress/brute
   g++ -std=c++20 -O2 stress/gen.cpp -o stress/gen
   ```
5. **Run at least 2,000 random trials** (or until the first mismatch/crash/sanitizer error), passing an incrementing seed to `gen`.
6. **Shrink the counterexample** if the failing input is large so the user sees the smallest case that breaks their logic.
7. **Report back concisely:**
   - Exact failing input
   - Your output vs brute-force output (or sanitizer error)
   - One-sentence hint pointing toward *why* it fails (respect hint-only mode — don't rewrite their whole solution unless asked).
8. Keep `stress/` untracked or remove it when done if requested.
