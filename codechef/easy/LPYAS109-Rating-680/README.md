# LPYAS109 - Rating 680

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Print Squares

Write a program that utilizes a while loop to print the squares of numbers from 1 to $N$.

Check the sample input / output below further clarity

### Sample 1:
Input
Output
```
5
```
```
1 4 9 16 25
```

## Solution

**Language:** Python  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T14:00:39.525Z  

```py
num = int(input())

# Update your code below this line
n = 1
while n <= num:
    print(n * n, end=" ")
    n += 1
```

---

[View on CodeChef](https://www.codechef.com/problems/LPYAS109)