## ZeroJudge o077 - Electronic Canvas
* **Link:** [ZeroJudge o077](https://zerojudge.tw/ShowProblem?problemid=o077)
* **Code:** [main.cpp](./main.cpp)
* **Description:** Simulates $N$ painting operations on an $H \times W$ canvas initialized to `0`. Each operation adds $x$ to every cell within Manhattan distance $t$ of coordinate $(r, c)$, and outputs the final canvas state.
* **Technique:** 2D Grid Simulation, Manhattan Distance, `std::vector`.
* **Complexity:** Time $O(N \cdot H \cdot W)$ | Space $O(H \cdot W)$

### Implementation Notes
1. **Dynamic 2D Grid Initialization (`std::vector`)**
   * Initialize the $H \times W$ canvas with `vector<vector<int>> a(H, vector<int>(W, 0))` to ensure standard C++ compliance and automatic zero-initialization without manual loops.

2. **Manhattan Distance Filtering**
   * For each of the $N$ strokes `(r, c, t, x)`, iterate through every cell `(i, j)` on the canvas.
   * Check whether the Manhattan distance satisfies $|r - i| + |c - j| \le t$ using `abs(r - i) + abs(c - j) <= t`. If true, accumulate `x` into `a[i][j]`.
   * Scanning the entire grid naturally keeps all indices within `[0, H - 1]` and `[0, W - 1]`, eliminating out-of-bounds risk.

3. **Final State Output**
   * After all $N$ operations finish, traverse the 2D vector row by row to print the updated canvas values.

### Future Improvement
* **Bounding-Box Optimization:** For much larger grids with small brush radii ($t \ll H, W$), restrict the inner loops to `i` in `[max(0, r - t), min(H - 1, r + t)]` and `j` in `[max(0, c - t), min(W - 1, c + t)]` to reduce unnecessary cell checks from $O(H \cdot W)$ to $O(t^2)$ per stroke.
* **Strict Output Formatting:** Avoid printing a trailing space at the end of each row (`j == W - 1`).
