## ZeroJudge o712 - Collecting Gems
* **Link:** [ZeroJudge o712](https://zerojudge.tw/ShowProblem?problemid=o712)
* **Code:** [main.cpp](./main.cpp)
* **Description:** Simulates a robot starting at `(r, c)` facing East on an $M \times N$ grid. At each non-zero cell, it adds the cell's value to `score`, picks up 1 gem, turns right 90° if `score % k == 0`, turns right until the front cell is unblocked, and steps forward until landing on `0`.
* **Technique:** 2D Grid Simulation, Direction Arrays, Sentinel Boundary Padding, Modulo Arithmetic.
* **Complexity:** Time $O(M \cdot N + S)$ (where $S$ is the total gems collected) | Space $O(M \cdot N)$

### Implementation Notes
1. **Unified Wall & Boundary Padding (`a[M + 2][N + 2]`)**
   * Pad the outer edges of the grid with `-1` and shift the initial 0-indexed coordinates by `r++` and `c++`.
   * Because internal obstacles in the problem are also represented by `-1`, checking `== -1` handles both map boundaries and walls in a single condition.

2. **Direction Arrays & Clockwise Rotation (`dr`, `dc`)**
   * Map the four directions in clockwise order (`0`: East, `1`: South, `2`: West, `3`: North) using `dr[4] = {0, 1, 0, -1}` and `dc[4] = {1, 0, -1, 0}`.
   * A 90° clockwise turn is cleanly expressed with modulo arithmetic as `dir = (dir + 1) % 4`, avoiding repetitive directional `if-else` branches.

3. **Simulation Loop & Post-Decrement Update**
   * Stop immediately if the current cell has `0` gems (`a[r][c] == 0`).
   * Use post-decrement (`score += a[r][c]--`) to add the cell's current value to `score` before reducing its gem count by 1, while incrementing `amount`.
   * Apply the `score % k == 0` turn rule first, then use a `while` loop to keep turning clockwise if the next cell `(r + dr[dir], c + dc[dir])` is `-1`, before advancing `(r, c)`.

### Future Improvement
* Replace the variable-length array `a[M + 2][N + 2]` with `std::vector<std::vector<int>>` for strict C++ standard compliance.
* Use `long long` for `score` as a defensive practice against potential integer overflow under larger value constraints.
