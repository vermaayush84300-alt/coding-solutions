# Rotate Image

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an `n x n` 2D `matrix` representing an image, rotate the image by **90** degrees (clockwise).

You have to rotate the image **in-place**, which means you have to modify the input 2D matrix directly. **DO NOT** allocate another 2D matrix and do the rotation.

 

Original
C++
 **Example 1:** 

```
Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [[7,4,1],[8,5,2],[9,6,3]]

```

 **Example 2:** 

```
Input: matrix = [[5,1,9,11],[2,4,8,10],[13,3,6,7],[15,14,12,16]]
Output: [[15,13,2,5],[14,3,4,1],[12,6,8,9],[16,7,10,11]]

```

 

 **Constraints:** 

- `n == matrix.length == matrix[i].length`
- `1 <= n <= 20`
- `-1000 <= matrix[i][j] <= 1000`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.2 MB (beats 11.08%)  
**Submitted:** 2026-12-27T14:01:44.210Z  

```cpp
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for(int i=0 ; i<n ;i++){
            for (int j= i+1 ; j<n ; j++){
                int temp = matrix[i][j];
                matrix[i][j]= matrix[j][i];
                matrix[j][i]= temp;

            }
        }
        for(int k=0 ; k<n ; k++){
            int i=0;
            int j=n-1;
            while(i<=j){
                int temp = matrix[k][i];
                matrix[k][i]= matrix[k][j];
                matrix[k][j]= temp;
                i++;
                j--;
            }
        }
        return;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/rotate-image/)