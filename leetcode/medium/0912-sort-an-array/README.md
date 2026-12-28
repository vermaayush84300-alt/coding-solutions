# Sort an Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers `nums`, sort the array in ascending order and return it.

You must solve the problem **without using any built-in** functions in `O(nlog(n))` time complexity and with the smallest space complexity possible.

 

Original
C++
 **Example 1:** 

```
Input: nums = [5,2,3,1]
Output: [1,2,3,5]
Explanation: After sorting the array, the positions of some numbers are not changed (for example, 2 and 3), while the positions of other numbers are changed (for example, 1 and 5).

```

 **Example 2:** 

```
Input: nums = [5,1,1,2,0,0]
Output: [0,0,1,1,2,5]
Explanation: Note that the values of nums are not necessarily unique.

```

 

 **Constraints:** 

- `1 <= nums.length <= 5 * 104`
- `-5 *104 <= nums[i] <= 5* 104`

## Solution

**Language:** C++  
**Runtime:** 6 ms (beats 99.36%)  
**Memory:** 72.7 MB (beats 77.16%)  
**Submitted:** 2026-12-28T17:48:18.990Z  

```cpp
class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int mn =nums[0] , mx=nums[0];
        for(int x:nums){
            mn = min(mn,x);
            mx = max(mx,x);
        }
        vector<int> count(mx-mn+1,0);
       for(int x:nums) count[x-mn]++;
       int idx =0;
       for(int i=0; i<count.size(); i++){
        while(count[i]--){
            nums[idx++] = i +mn;
        }
       }
       return nums;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sort-an-array/)