# Rock Paper Scissors Game – C++

A console-based Rock Paper Scissors game developed using C++. The game allows a player to compete against the computer across multiple rounds, with randomized computer choices and automatic result tracking.

## Features

- Configurable Rounds: Allows the player to select between 1 and 10 rounds.
- Player vs Computer: Enables the player to compete against the computer.
- Random Computer Choices: Generates a random choice for the computer in each round.
- Round Result Tracking: Determines and displays the winner of each round.
- Game Statistics: Tracks player wins, computer wins, and draws.
- Final Results: Displays the overall game statistics and final winner.
- Replay Option: Allows the player to start another game without restarting the application.
- Console Feedback: Changes console colors based on round results and provides audio feedback when the computer wins.

## Edge Cases & Validation

- Round Count Validation: Ensures the selected number of rounds is between 1 and 10.
- Player Choice Validation: Accepts only the available choices: Stone, Paper, or Scissor.
- Replay Input Validation: Accepts only Y or N to determine whether the player wants to play again.
- Draw Handling: Identifies tied rounds and determines the final game result when both sides have equal wins.

## Code Organization & Architecture

The project is implemented in a single C++ source file, with functionality organized into separate functions.

### Main

- Project1.cpp: Contains the main entry point, game flow, round management, result calculation, and console interaction.

### Core Components

- GameChoice and Winner: Enumerations representing available choices and possible winners.
- RoundInfo: Structure holding the choices, round number, and result of an individual round.
- GameResults: Structure storing the overall game statistics and final winner.
- Game Logic Functions: Handle winner determination, random computer choices, round execution, and final result calculation.
- Console Functions: Manage screen clearing, color changes, game messages, and result presentation.

## Implementation Details

- Uses enumerations to represent player choices and game outcomes.
- Uses structures to organize round information and overall game statistics.
- Separates game operations into dedicated functions for better code organization.
- Uses random number generation to determine the computer's choices.
- Implements conditional logic to determine round winners and the overall game winner.
- Uses loops to manage multiple rounds, validate inputs, and support replay functionality.
- Uses Windows console commands to manage screen clearing and color changes.

## Technologies & Tools

- C++
- C++ Standard Library
- Console-Based Application
- Windows Console Commands

## Requirements

- Windows operating system.
- A compatible C++ compiler.
- A console environment that supports the Windows commands used by the application.

## Installation & How to Run

1. Clone or download the repository.
2. Open the project in a compatible C++ development environment.
3. Compile the Project1.cpp source file.
4. Run the generated executable.

## Usage

1. Run the application.
2. Enter the desired number of rounds (1–10).
3. Select Stone, Paper, or Scissor when prompted.
4. View the result of each round.
5. Review the final game statistics and winner.
6. Choose Y to play again or N to exit.

