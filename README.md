# Rock Paper Scissors (Best of 3)

A console-based Rock Paper Scissors (Stone Paper Scissor) game written in C++ where a user plays against the computer in a **best-of-3** match (first to 2 wins).

## Rules

* **Rock** beats **Scissors**
* **Paper** beats **Rock**
* **Scissors** beats **Paper**
* Ties do not award points; the first player to reach **2 wins** wins the match.

## Features

* **Best-of-3 Match Format:** Tracks player and computer wins across rounds and ends early once a player reaches 2 wins.
* **Input Validation:** Handles out-of-range numbers and non-numeric input without crashing or looping infinitely.
* **Random Computer Moves:** Uses `<random>` (`std::random_device` and `std::mt19937`) to generate computer choices.
* **Round & Match Summaries:** Displays both players' choices, round outcomes, running scores, and the final match result.

## Technologies Used

* **C++** (Standard Template Library & I/O Streams)
* **Standard Headers:** `<iostream>`, `<limits>`, `<string>`, `<random>`

## Project Structure

* `main.cpp` — Game loop, input handling, round evaluation, and score tracking.
