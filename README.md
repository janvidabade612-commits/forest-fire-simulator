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

## Forest Cell Representation

Each cell in the forest can have one of the following four states:

| Value | Symbol | Description |
|:---:|:---:|---|
| 0 | `.` | Empty space |
| 1 | `T` | Healthy tree |
| 2 | `F` | Burning tree |
| 3 | `B` | Burnt tree |


---

## How the Simulation Works

The simulation follows a sequence of operations to initialise the forest, propagate fire and display the final forest.

### 1. Forest Initialisation

The program provides two options for creating the forest:

**Option 1: Randomly Generated Forest**
- The program automatically generates a 10 × 10 forest.
- Each cell is assigned a random value between 0 and 3 using `rand() % 4`.
- This represents a randomly distributed combination of empty spaces, healthy trees, burning trees and burnt trees.

**Option 2: User-Designed Forest**
- The user manually enters the value of each cell.
- The program accepts values from 0 to 3.
- Input validation ensures that invalid values are rejected and the user is prompted to enter a valid number.

### 2. Displaying the Original Forest

Once the forest is initialised, the program displays the original 10 × 10 grid.

The numerical values are represented using symbols:
- `.` for empty spaces
- `T` for healthy trees
- `F` for burning trees
- `B` for burnt trees

### 3. Calculating Initial Forest Statistics

The program maintains four counters to calculate the initial forest composition:

- `ce` – Number of empty spaces
- `ch` – Number of healthy trees
- `cb` – Number of burning trees
- `cbt` – Number of burnt trees

These statistics are displayed before the fire propagation process begins.

---

## Fire Propagation Algorithm

The simulation uses a neighbourhood-based propagation algorithm to model the spread of fire from burning trees to adjacent healthy trees.

### 4. Creating a Separate Array

A second two-dimensional array, `newforest[10][10]`, is used to store the updated forest states.

At the beginning of every iteration, all elements of the original `forest` array are copied into `newforest`.

This ensures that changes are calculated separately before being applied to the original forest.

### 5. Identifying Burning Trees

The program traverses the original forest using nested `for` loops to identify cells containing burning trees (value `2`).

Whenever a burning tree is identified at position `(i, j)`, its surrounding eight neighbouring cells are examined.

### 6. Accessing the Eight Neighbouring Cells

Two nested loops using variables `x` and `y` are used to examine the surrounding neighbourhood.

Both variables range from `-1` to `1`.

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

### 7. Boundary Checking

Before accessing a neighbouring cell, the algorithm checks whether its coordinates fall within the valid array indices (0 to 9).

The condition:

`(ni >= 0 && ni < 10) && (nj >= 0 && nj < 10)`

ensures that the program does not access memory outside the boundaries of the array.

This is particularly important when a burning tree is located near the edges or corners of the forest.

### 8. Fire Propagation and Burning-to-Burnt Transition

Once a valid neighbouring position is identified, the program checks whether the corresponding cell in the original `forest` array contains a healthy tree (value `1`).

If the condition is satisfied:
- The corresponding cell in `newforest` is changed to burning (value `2`).
- The variable `a` is incremented to record that a new tree has caught fire.

Additionally, the original burning tree is marked as burnt (value `3`) in `newforest`.

This means that during each iteration:
- Previously burning trees become burnt.
- Adjacent healthy trees catch fire.
- Empty spaces and already burnt trees retain their states.

### 9. Synchronous Updating

The simulation uses two separate arrays to maintain synchronous state changes:

- The original `forest` array is used to identify currently burning trees and examine their neighbours.
- The `newforest` array stores the updated states, including newly burning and burnt trees.
- Newly ignited trees do not spread fire during the same iteration.

After all cells have been examined, the contents of `newforest` are copied back into the original `forest` array.

This ensures that newly ignited trees participate in fire propagation only during the next iteration.

---

## 10. Repeated Fire Propagation Using a Do-While Loop

Unlike a single-iteration simulation, this updated program uses a `do-while` loop to simulate the progressive spread of fire.

The variable `a` tracks the number of newly ignited trees during each iteration.

The process works as follows:

1. The variable `a` is initialised to zero.
2. The original forest is copied into `newforest`.
3. All currently burning trees are identified.
4. Their eight neighbouring cells are examined.
5. Healthy neighbouring trees are marked as burning.
6. Previously burning trees are changed to burnt.
7. The updated array is copied back into the original forest.
8. The loop repeats as long as `a > 0`.

When no new healthy trees catch fire, `a` remains zero and the loop terminates.

Therefore, the simulation continues until the fire can no longer spread.

---

## 11. Displaying the Final Forest

After the propagation loop terminates, the program displays the final forest using the same symbolic representation:

- `.` – Empty space
- `T` – Healthy tree
- `F` – Burning tree
- `B` – Burnt tree

At this stage, all trees that caught fire during the simulation have transitioned to the burnt state, while healthy trees that were not reached by the fire remain unchanged.

**Note:** The program displays the initial forest statistics before propagation. It does not currently calculate or display a separate set of final forest statistics.

---

## Algorithm Summary

The overall working of the simulation can be summarised as follows:

1. Start the program.
2. Ask the user to choose between a randomly generated forest and a user-designed forest.
3. Initialise the 10 × 10 forest.
4. Display the original forest.
5. Calculate and display the initial forest statistics.
6. Enter the `do-while` propagation loop.
7. Copy the original forest into `newforest`.
8. Identify all burning trees.
9. Examine their eight neighbouring cells.
10. Check array boundaries before accessing neighbouring cells.
11. Mark healthy neighbouring trees as burning.
12. Change previously burning trees into burnt trees.
13. Copy the updated forest back into the original array.
14. Repeat the process while new trees continue to catch fire.
15. Display the final forest.
16. End the program.

---


rates a basic forest fire propagation model using C programming. By combining two-dimensional arrays, neighbourhood checking and iterative updating, it simulates how fire spreads through a forest until no further healthy trees can catch fire.
