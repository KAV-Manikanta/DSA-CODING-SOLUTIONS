# Kth Distinct String in an Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

A **distinct string** is a string that is present only **once** in an array.

Given an array of strings `arr`, and an integer `k`, return *the* `kth` ***distinct string** present in* `arr`. If there are **fewer** than `k` distinct strings, return *an **empty string*** `""`.

Note that the strings are considered in the **order in which they appear** in the array.

 

Original
C++
 **Example 1:** 

```
Input:
vector<string> arr = {"d", "b", "c", "b", "c", "a"};
int k = 2;
Output: "a"
Explanation:
The only distinct strings in arr are "d" and "a".
"d" appears 1st, so it is the 1st distinct string.
"a" appears 2nd, so it is the 2nd distinct string.
Since k == 2, "a" is returned. 

```

 **Example 2:** 

```
Input:
vector<string> arr = {"aaa", "aa", "a"};
int k = 1;
Output: "aaa"
Explanation:
All strings in arr are distinct, so the 1st string "aaa" is returned.

```

 **Example 3:** 

```
Input:
vector<string> arr = {"a", "b", "a"};
int k = 3;
Output: ""
Explanation:
The only distinct string is "b". Since there are fewer than 3 distinct strings, we return an empty string "".

```

 

 **Constraints:** 

- `1 <= k <= arr.length <= 1000`
- `1 <= arr[i].length <= 5`
- `arr[i]` consists of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 8 ms (beats 47.13%)  
**Memory:** 18.4 MB (beats 42.29%)  
**Submitted:** 2026-12-30T06:12:16.010Z  

```cpp
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       unordered_map<string,int> Unique;
        for(int i = 0 ; i < arr.size() ; i++){
            Unique[arr[i]]++ ;
        }
        int count = 0;
        for(auto i : arr){
            if(Unique[i] == 1){
                count++;
            }
            if(count == k){
                return i ;
            }
        }
        return "";
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/kth-distinct-string-in-an-array/)