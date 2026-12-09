# VALENTINE - Rating 690

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T14:01:21.454Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while(t--){
    int x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;
    int m= max(abs(x2-x1) , abs(y2-y1));
    cout<<m<<endl;
}
}

```

---

[View on CodeChef](https://www.codechef.com/problems/VALENTINE)