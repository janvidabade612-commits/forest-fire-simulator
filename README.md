# Forest Fire Simulation in C

## Project Overview

The **Forest Fire Simulation** is a console-based project developed using the C programming language. It simulates how a forest fire spreads across a 10×10 forest grid under different environmental conditions.

The simulation considers factors such as wind direction and wind speed to determine how fire spreads from one tree to its neighbouring trees.

The project demonstrates the use of **2D arrays, loops, conditional statements, switch cases, random number generation, and basic simulation algorithms** in C.

## Features

- **Random Forest Generation:** Automatically generates a forest with randomly distributed empty spaces, healthy trees, burning trees, and burnt trees.
- **Custom Forest Design:** Allows users to manually design their own 10×10 forest.
- **Wind-Based Fire Spread:** Simulates fire propagation based on wind direction and wind speed.
- **Windless Fire Spread:** Simulates fire spreading to neighbouring trees without considering wind.
- **Forest Statistics:** Displays the number of empty spaces, healthy trees, burning trees, and burnt trees.
- **Round-Based Simulation:** Tracks the number of newly burning trees in each round.
- **Execution Time:** Calculates the time taken by the simulation using the C time library.

## Technologies Used

| Technology | Purpose |
|---|---|
| C Programming | Core programming language |
| stdio.h | Input and output operations |
| stdlib.h | Random number generation |
| time.h | Random seed generation and execution time calculation |

## How the Simulation Works

The forest is represented using a **10×10 two-dimensional array**.

Each cell represents a particular condition of the forest.

### Forest Cell Representation

| Value | Symbol | Description |
|---|---|---|
| 0 | . | Empty space |
| 1 | T | Healthy tree |
| 2 | F | Burning tree |
| 3 | B | Burnt tree |

### Example Forest Grid

```text
.   T   T   .   T   T   .
T   T   F   T   .   T   T
T   .   T   T   T   T   .
T   T   T   .   T   F   T
.   T   T   T   T   T   T
```

The simulation checks the eight neighbouring cells surrounding every burning tree to determine whether the fire can spread.

## Project Workflow

```text
             START
               |
               v
       Generate / Design
           the Forest
               |
               v
       Display Initial Forest
               |
               v
       Display Forest Statistics
               |
               v
       Select Environmental
           Conditions
               |
         +-----+-----+
         |           |
         v           v
      With Wind   Without Wind
         |           |
         v           |
   Select Wind       |
   Direction         |
         |           |
         v           |
   Select Wind       |
      Speed          |
         |           |
         +-----+-----+
               |
               v
       Start Fire Simulation
               |
               v
      Check Burning Trees
               |
               v
      Check 8 Neighbours
               |
               v
      Apply Fire Spread Rules
               |
               v
      Update Forest Grid
               |
               v
       Are New Trees Burning?
            /       \
          Yes        No
           |          |
           +----------+
           |
       Repeat if Yes
                      |
                      v
             Display Final Forest
                      |
                      v
             Display Final Statistics
                      |
                      v
                     END
```

## Environmental Conditions

The simulation provides two environmental conditions.

### 1. Fire with Wind

When wind is enabled, fire propagation depends on the direction and intensity of the wind.

**Wind Directions**

| Option | Direction | Wind Vector (x, y) |
|---|---|---|
| 1 | North | (-1, 0) |
| 2 | North-East | (-1, 1) |
| 3 | East | (0, 1) |
| 4 | South-East | (1, 1) |
| 5 | South | (1, 0) |
| 6 | South-West | (1, -1) |
| 7 | West | (0, -1) |
| 8 | North-West | (-1, -1) |

**Wind Speeds and Their Effects**

| Wind Speed | Fire Propagation |
|---|---|
| Low | Fire spreads only in the downwind direction |
| Moderate | Fire spreads in the downwind direction and perpendicular directions |
| High | Fire spreads to all eight neighbouring directions |

The program calculates the influence of wind using the following expression:

```c
in = (x * windx) + (y * windy);
```

Here:
- `x` and `y` represent the relative position of a neighbouring cell.
- `windx` and `windy` represent the wind direction vector.
- `in` determines how the wind direction influences fire propagation.

### 2. Fire Without Wind

When wind is disabled, the fire spreads to all neighbouring healthy trees, regardless of direction.

The simulation checks all eight surrounding cells and changes healthy trees into burning trees.

## Fire Spread Algorithm

The simulation uses two 2D arrays:

| Array | Purpose |
|---|---|
| `forest[10][10]` | Stores the current state of the forest |
| `newforest[10][10]` | Stores the updated state of the forest |

The use of two arrays ensures that changes in one round do not immediately affect other cells during the same round.

### Step-by-Step Algorithm

1. Copy the current forest into `newforest`.
2. Traverse every cell of the forest.
3. If a cell contains a burning tree (2):
   - Change its state to burnt (3) in `newforest`.
   - Check all eight neighbouring cells.
4. If a neighbouring cell contains a healthy tree (1), check the environmental conditions.
5. If the conditions allow fire propagation, change that tree to burning (2) in `newforest`.
6. Count the newly burning trees.
7. Copy the updated forest back into the original forest.
8. Repeat until no new trees catch fire.

The simulation uses a `do-while` loop to continue the process while new trees are catching fire.

## Sample Output

```text
====PLEASE CHOOSE YOUR PREFERENCE====

1. Use a random generated forest
2. Design your own forest

CHOOSE YOUR NUMBER: 1

T   .   F   T   T   .   T
T   T   T   .   T   T   .
.   T   T   T   .   T   T
T   T   .   T   T   T   T

==== FOREST STATISTICS ====

The number of empty spots are: 12
The number of healthy trees are: 65
The number of burning trees are: 15
The number of burnt trees are: 8

==== ENVIRONMENTAL CONDITIONS ====

1. Fire with wind
2. Fire without wind

Enter your choice (1-2): 1

==== WIND DIRECTION ====

1. North
2. North-East
3. East
4. South-East
5. South
6. South-West
7. West
8. North-West

Enter Wind Direction (1-8): 3

==== WIND SPEED ====

1. Low
2. Moderate
3. High

Enter Wind Speed (1-3): 2

==== Forest Fire Analysis ====

The number of trees burning in round 1 is: 12
The number of trees burning in round 2 is: 8
The number of trees burning in round 3 is: 0

===== SIMULATION TIME =====

Time taken: 0.000120 seconds
```

*Note: The above is an illustrative output. Actual results will vary depending on the randomly generated or manually designed forest.*

## How to Run the Project

### Prerequisites

- A C compiler such as GCC.
- A terminal or command prompt.

### Steps

**1. Clone the repository**

```bash
git clone <your-repository-link>
```

**2. Navigate to the project directory**

```bash
cd Forest-Fire-Simulation
```

**3. Compile the program**

```bash
gcc main.c -o forest_fire
```

**4. Execute the program**

On Windows:

```bash
forest_fire.exe
```

On Linux/macOS:

```bash
./forest_fire
```

## Concepts Implemented

This project helped implement and understand several fundamental C programming concepts:

| Concept | Application in Project |
|---|---|
| 2D Arrays | Representing the forest grid |
| Nested Loops | Traversing rows, columns, and neighbouring cells |
| Switch Cases | Handling user choices and environmental conditions |
| Conditional Statements | Determining fire propagation |
| Functions from stdlib.h | Generating random forest values |
| Random Number Generation | Creating unpredictable forest layouts |
| Pointers and Address Operators | Taking user input using `scanf()` |
| Do-While Loop | Repeating the simulation rounds |
| Time Library | Measuring simulation execution time |

## Limitations

- The forest size is fixed at 10×10.
- Fire propagation is deterministic once the forest and environmental conditions are selected.
- The model does not account for real-world factors such as humidity, temperature, tree species, or terrain.
- Wind influence is simplified using directional vectors.
- Fire propagation is limited to the eight neighbouring cells.

## Future Improvements

Some possible improvements for future versions include:

- Allow users to choose custom forest dimensions.
- Introduce different tree types with different burning probabilities.
- Include humidity and temperature as additional environmental variables.
- Introduce random fire propagation probabilities.
- Add graphical visualisation of the forest.
- Display the forest after every simulation round.
- Include multiple fire ignition points.

## Learning Outcomes

Through this project, I explored how fundamental C programming concepts can be combined to build a simple simulation system.

Some of the key learning outcomes were:

- Understanding how two-dimensional arrays can represent real-world environments.
- Implementing neighbour traversal using nested loops.
- Understanding how separate arrays can be used to manage simultaneous state updates.
- Applying mathematical vectors to model directional influence.
- Using random number generation to create different simulation scenarios.
- Measuring program execution time.

---

**Project Type:** Console-Based Simulation  
**Programming Language:** C  
**Grid Size:** 10 × 10  

