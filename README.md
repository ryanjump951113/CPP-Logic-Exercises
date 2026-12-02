# CPP-Logic-Exercises

C++ practice relevant to digital systems.  
This repository contains self-implemented ZeroJudge / APCS problems focused on bitwise logic, 2D grid simulation, and state transitions, aimed at strengthening algorithmic thinking and debugging habits alongside my hardware design studies.

## Problem Index

| Problem | Title | Key Concepts | Time Complexity | Directory |
| :--- | :--- | :--- | :--- | :--- |
| ZeroJudge d471 | Binary Combination Generator | Bitwise Shift, Bit Masking (MSB to LSB) | $O(N \cdot 2^N)$ | [ZeroJudge_d471](./ZeroJudge_d471/) |
| ZeroJudge e287 | Robot Path | 2D Grid Simulation, Sentinel Padding, Greedy Search | $O(N \cdot M)$ | [ZeroJudge_e287](./ZeroJudge_e287/) |
| ZeroJudge o077 | Electronic Canvas | `std::vector`, Manhattan Distance | $O(N \cdot H \cdot W)$ | [ZeroJudge_o077](./ZeroJudge_o077/) |
| ZeroJudge o712 | Collecting Gems | Direction Arrays, Modulo Rotation, State Simulation | $O(M \cdot N + S)$ | [ZeroJudge_o712](./ZeroJudge_o712/) |

## Repository Structure
Each problem folder includes:
* `main.cpp` — Self-written C++ implementation.
* `README.md` — Implementation notes covering core logic, edge-case handling, and future improvements.

## Key Takeaways
* **Hardware-Oriented Logic:** Practicing bitwise operations (`d471`) and state/direction transitions (`o712`) reinforces concepts directly related to digital logic and FSM design.
* **Code Evolution:** Moving from repetitive directional `if` statements (`e287`) to cleaner direction arrays with modulo arithmetic (`o712`), and adopting standard `std::vector` initialization (`o077`).
