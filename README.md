# Station Simulator

A C-based queue management system that simulates restaurant food stations with patron ordering and service operations.

## Overview

This project implements a restaurant simulation where multiple food stations manage patron queues. Patrons can join station queues to order specific dishes, and station managers can serve patrons, restock items, and manage the ordering process.

## Project Structure

### Core Files

- **`simulator.c`** - Main program that orchestrates the simulation, manages stations and patrons, and handles user commands
- **`Queue.h` / `Queue.c`** - Queue ADT implementation using arrays of strings
- **`List.h` / `List.c`** - Linked list ADT for managing collections (stations and patrons)
- **`Makefile`** - Build configuration

### Data Structures

#### Station
- **Amount**: Quantity of the dish available
- **Dish**: Type of food served at the station
- **Patrons**: Queue of patrons waiting at this station

#### Patron
- **Name**: Patron identifier
- **Dish**: What they want to order

## Features

The simulator provides the following command options:

1. **Join Station** - Add a patron to a station queue for a specific dish
2. **Restock** - Increase inventory at a station
3. **Leave** - Remove a patron from a queue
4. **Depart** - Patron leaves the system
5. **Serve** - Serve the next patron in a station queue
6. **Write** - Output current state/statistics
7. **Quit** - Exit the simulator

## Building & Running

### Compile
```bash
make
```
This generates the `hwk2` executable from the compiled object files.

### Run
```bash
./hwk2
```

### Clean
```bash
make clean
```
Removes compiled object files and executables.

### Memory Check
```bash
make check
```
Runs Valgrind to detect memory leaks and errors.

## Input Format

### Station Configuration
First line: number of stations
For each station:
- Line 1: dish name
- Line 2: initial quantity available

### Patron Data (people.in)
First line: number of patrons
For each patron:
- Line 1: patron name
- Line 2: desired dish

## Implementation Notes

- Uses **linked lists** to maintain station and patron collections
- Uses **queues** to manage patron ordering at each station
- Supports dynamic memory allocation with proper cleanup
- Implements command-driven simulation loop
- Includes validation for user input (options 1-7)

## Requirements

- C99 standard
- POSIX-compliant system (Linux/macOS)
- Valgrind (optional, for memory debugging)
