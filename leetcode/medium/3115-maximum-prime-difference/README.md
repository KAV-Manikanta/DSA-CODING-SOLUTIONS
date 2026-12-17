# Maximum Prime Difference

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`.

Return an integer that is the **maximum** distance between the **indices** of two (not necessarily different) prime numbers in `nums` *.* 

 

Original
C++
 **Example 1:** 

 **Input:** nums = [4,2,9,5,3]

 **Output:** 3

 **Explanation:** `nums[1]`, `nums[3]`, and `nums[4]` are prime. So the answer is `|4 - 1| = 3`.

 **Example 2:** 

 **Input:** nums = [4,8,2,8]

 **Output:** 0

 **Explanation:** `nums[2]` is prime. Because there is just one prime number, the answer is `|2 - 2| = 0`.

 

 **Constraints:** 

- `1 <= nums.length <= 3 * 105`
- `1 <= nums[i] <= 100`
- The input is generated such that the number of prime numbers in the `nums` is at least one.

## Solution

**Language:** C++  
**Runtime:** 96 ms (beats 74.55%)  
**Memory:** 108.7 MB (beats 68.76%)  
**Submitted:** 2026-12-17T09:35:06.662Z  

```cpp
int N = 101;
vector<int>Primes(N,true);
void Compute(){
    Primes[0] = false;
    Primes[1] = false;
    for(int i = 2 ; i*i < N ; i++){
        if(Primes[i] == true){
            for(int j = i*i ; j < N ; j+=i){
                Primes[j] = false;
            }
        }
    }
}
class Solution {
public:
    int maximumPrimeDifference(vector<int>& nums) {
        Compute();
        int First_prime_index;
        int Last_prime_index;
        int ln = nums.size();
        for(int i = 0 ; i < ln ; i++){
            if(Primes[nums[i]]){
                First_prime_index = i;
                break;
            }
        }
        for(int j = ln - 1 ; j >= 0 ; j--){
            if(Primes[nums[j]]){
                Last_prime_index = j;
                break;
            }
        }
        return abs(First_prime_index - Last_prime_index);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-prime-difference/)