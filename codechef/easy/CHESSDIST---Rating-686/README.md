# CHESSDIST - Rating 686

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-08T16:40:45.066Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
int main() {
 
    int t;
    cin >> t;
    while (t--) {
       int x, y;
    cin >> x >> y;
    int ans = (x / y) + (x % y);
    cout << ans <<endl;
    }
    
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CHESSDIST)