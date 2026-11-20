**---Forest Fire Simulator---**
A C-based Forest Fire Simulation that models how fire spreads through a forest using a two-dimensional array.
The project demonstrates how neighbouring cells interact, how fire propagates, and how the state of a forest changes after each simulation step.
**Project Overview**
~Creates a forest represented by a 10 × 10 grid.
~Assigns different states to each cell.
~Identifies burning trees and their neighbouring cells.
~Simulates fire spreading to adjacent healthy trees.
~Displays the forest before and after fire propagation.
~Calculates forest statistics.
**Cell Representation**
<img width="966" height="521" alt="image" src="https://github.com/user-attachments/assets/763998fc-a8e1-4bee-bd52-a3d6fc5c2a60" />
**How the Simulation Works**
~Initialise a 10 × 10 forest.
~Display the original forest.
~Calculate the initial forest statistics.
~Create a separate array called newforest.
~Check the original forest for burning trees.
~Examine all eight neighbouring cells (including diagonals).
~If a neighbouring cell contains a healthy tree, mark it as burning in newforest.
~Display the updated forest and its statistics.
**Fire Propagation Algorithm**
The forest fire simulation uses a neighbourhood-based propagation algorithm to model how fire spreads from burning trees to adjacent healthy trees. The forest is represented as a 10 × 10 two-dimensional array, where each cell corresponds to a specific forest location.
1. Initialisation and Array Copying
- The original forest is initialised with four possible cell states: Empty (`0`), Healthy (`1`), Burning (`2`) and Burnt (`3`).
- The initial forest is displayed, and the number of cells belonging to each state is calculated.
- A separate array, `newforest[10][10]`, is created as a copy of the original forest to store the updated states.
2. Identifying Burning Trees
The algorithm traverses the original forest using nested loops to identify cells containing burning trees (value `2`).
For every burning tree located at position `(i, j)`, the algorithm examines its surrounding neighbourhood to determine which adjacent healthy trees may catch fire.
3. Accessing the Eight Neighbouring Cells
Two nested loops, using variables `x` and `y`, are employed to access the neighbouring cells.
Both variables range from `-1` to `1`, generating nine coordinate combinations:
- `x` represents the row offset.
- `y` represents the column offset.
- `ni = i + x` calculates the neighbouring row index.
- `nj = j + y` calculates the neighbouring column index.
The combination `(0, 0)` represents the burning tree itself, while the remaining eight combinations represent its immediate neighbours, including diagonal positions.
Eight-Neighbour Coordinate Mapping
<img width="977" height="431" alt="image" src="https://github.com/user-attachments/assets/c0f6ae0f-0815-40bf-8063-35a42768ac3a" />
4. Boundary Checking
Before accessing a neighbouring cell, the algorithm validates its coordinates to ensure they remain within the valid array indices (0–9).
This prevents out-of-bounds memory access when a burning tree is located near the edges or corners of the forest.
5. Igniting Neighbouring Trees
Once a valid neighbouring position is identified, the algorithm checks whether the corresponding cell in the original forest contains a healthy tree (value `1`).
If the condition is satisfied, the corresponding cell in `newforest` is updated to the burning state (value `2`).
This allows fire to spread in all eight directions, including diagonally.
6. Synchronous Updating
The simulation uses a separate original and updated array to maintain synchronous state changes.
- The original `forest` array is used to identify burning trees and examine their neighbours.
- The `newforest` array stores all newly ignited trees.
- Newly ignited trees do not spread fire during the same iteration.
This ensures that fire propagation occurs simultaneously based on the original forest state, rather than spreading repeatedly within a single iteration.
7. Displaying the Updated Forest
After completing the fire propagation process, the updated `newforest` array is traversed and displayed.
The program then calculates the updated statistics, including the number of healthy trees, burning trees, burnt trees and empty cells.



