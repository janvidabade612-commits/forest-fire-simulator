# Forest Fire Simulator 

## About the Project

Forest Fire Simulator is a C-based simulation project designed to demonstrate how a forest fire can spread across a forest represented by a two-dimensional grid.

The project provides a simplified environment in which users can create different forest configurations and observe how fire propagation affects the forest over successive simulation steps.

By representing the forest through individual grid cells, the simulator makes the process of fire spread easier to understand, observe and experiment with.

## Problem Statement

Forest fires can spread rapidly and cause significant damage to natural ecosystems, wildlife habitats and surrounding environments.

Understanding how a fire propagates through a forest is important, but the process can be difficult to visualise through theoretical explanations alone. The interaction between burning and unburnt areas, the changing state of trees and the progression of fire over time can be challenging to understand without a visual or computational representation.

There is a need for a simple, accessible simulation tool that demonstrates these processes in an interactive and understandable way.

## Project Objective

The objective of Forest Fire Simulator is to provide a beginner-friendly computational model that helps users explore the basic dynamics of forest fire propagation.

The project aims to:

- Demonstrate how fire spreads across a grid-based forest.
- Allow users to experiment with different initial forest configurations.
- Illustrate the changing state of forest cells as a simulation progresses.
- Encourage computational thinking through the modelling of a real-world environmental phenomenon.

**Note:** This project is an educational simulation based on simplified rules. It is not intended to predict actual wildfire behaviour or replace professional fire prediction systems.
## How the Simulation Works

The simulation follows a sequence of operations to initialise the forest, identify burning trees, propagate fire and display the updated forest.

1. Initialise a 10 × 10 forest.
2. Display the original forest.
3. Calculate the initial forest statistics.
4. Create a separate array called `newforest`.
5. Identify burning trees in the original forest.
6. Examine all eight neighbouring cells, including diagonal positions.
7. If a neighbouring cell contains a healthy tree, mark it as burning in `newforest`.
8. Display the updated forest and calculate its statistics.

---

## Fire Propagation Algorithm

The forest fire simulation uses a neighbourhood-based propagation algorithm to model how fire spreads from burning trees to adjacent healthy trees.

### 1. Initialisation and Array Copying

- Initialise the original forest with four possible cell states: Empty (`0`), Healthy (`1`), Burning (`2`) and Burnt (`3`).
- Display the initial forest and calculate the number of cells belonging to each state.
- Create a separate array, `newforest[10][10]`, by copying the original forest. This array stores the updated forest states.

### 2. Identifying Burning Trees

The algorithm traverses the original forest using nested loops to identify cells containing burning trees (value `2`).

For every burning tree at position `(i, j)`, its surrounding neighbourhood is examined to determine which adjacent healthy trees may catch fire.

### 3. Accessing the Eight Neighbouring Cells

Two nested loops using variables `x` and `y` are used to access the neighbouring cells. Both variables range from `-1` to `1`.

- `i, j` represent the coordinates of the burning tree.
- `x` represents the row offset.
- `y` represents the column offset.
- `ni = i + x` calculates the neighbouring row index.
- `nj = j + y` calculates the neighbouring column index.

The loops generate nine coordinate combinations. The `(0, 0)` combination represents the current burning cell, while the remaining eight combinations represent its neighbours, including diagonal positions.

**Eight-Neighbour Coordinate Mapping**

| Row Offset (x) | Column Offset (y) | Neighbouring Position |
|:---:|:---:|---|
| -1 | -1 | Top-left |
| -1 | 0 | Top |
| -1 | 1 | Top-right |
| 0 | -1 | Left |
| 0 | 0 | Centre (Current Cell) |
| 0 | 1 | Right |
| 1 | -1 | Bottom-left |
| 1 | 0 | Bottom |
| 1 | 1 | Bottom-right |

### 4. Boundary Checking

Before accessing a neighbouring cell, the algorithm checks whether its coordinates fall within the valid array indices (`0` to `9`).

This prevents out-of-bounds memory access, particularly when a burning tree is located near the edges or corners of the forest.

### 5. Fire Propagation

Once a valid neighbouring position is identified, the algorithm checks whether the corresponding cell in the original `forest` array contains a healthy tree (`1`).

If the condition is satisfied, the corresponding cell in `newforest` is updated to the burning state (`2`).

### 6. Synchronous Updating

The simulation uses two separate arrays to maintain synchronous state changes:

- The original `forest` array is used to identify burning trees and examine their neighbours.
- The `newforest` array stores newly ignited trees.
- Newly ignited trees do not spread fire during the same iteration.

This ensures that fire propagation is calculated using the original forest state, preventing newly ignited trees from spreading fire immediately.

### 7. Displaying the Updated Forest

After completing the fire propagation process, the updated `newforest` array is traversed and displayed.

The program then calculates the updated forest statistics, including healthy trees, burning trees, burnt trees and empty cells.

> **Note:** The current implementation performs one iteration of fire propagation. Multiple iterations can be introduced to simulate the progressive spread of fire across the forest.




