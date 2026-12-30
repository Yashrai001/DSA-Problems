# SHORTYR

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Short Year

When writing a year in documents, often only its last two digits are written.

Given a year $Y$, write its short form — that is, the last two digits of $Y$.

### Input Format
- The first and only line of input will contain a single integer $Y$ — the year.
### Output Format

Output a single integer: the short form of the year $Y$ (its last two digits).

### Constraints
- $2010 \leq Y \leq 2099$
### Sample 1:
Input
Output
```
2026
```
```
26
```
### Explanation:

The last two digits of $2026$ are $26$.

### Sample 2:
Input
Output
```
2010
```
```
10
```
### Explanation:

The last two digits of $2010$ are $10$.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T16:11:19.952Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here


    int x;
    cin >> x;

    cout << x%100;

    return 0;

}

```

---

[View on CodeChef](https://www.codechef.com/problems/SHORTYR)