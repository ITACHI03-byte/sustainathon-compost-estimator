# Sustainathon Compost Estimator

A C program (`organic_waste_estimator.c`) that tracks daily organic waste weights over `n` days and calculates total organic waste, estimated compost yield (40% of total weight), and average daily waste.

## Overview

`organic_waste_estimator.c` reads a day count `n` followed by `n` floating-point weight values (in `kg`), then prints:

- **Total Organic Waste (`kg`):** Sum of all daily weights.
- **Estimated Compost (`kg`):** `40%` of total organic waste (`total * 0.40`).
- **Average Per Day (`kg`):** Total organic waste divided by `n` (`total / n`), formatted to two decimal places.

## Input and Output Format

### Input

- First line/value: integer `n` (number of days).
- Next `n` values: floating-point numbers (`double`) representing each day's organic waste weight in `kg`.

Example input:

```text
3
12.5
8.0
9.5
