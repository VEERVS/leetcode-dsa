## Problem
Given an integer array `nums`, an integer is a Mirror Exception if reversing its digits (ignoring leading zeros) produces an integer that is not present in `nums`.

Return the value of the Mirror Exception, or -1 if none exists.

## My Approach
Used a helper function `reverse()` to reverse the digits of an integer.

Iterated through the array and, for each element, checked whether its reversed value exists anywhere in the array using a nested loop.

If the reversed value was not found, returned the original element.

## Key Logic
- Reverse each number using digit extraction:
  - `n % 10` extracts the last digit.
  - `n / 10` removes the last digit.
- Initialize `found = 0` for every element.
- Search the entire array for the reversed value.
- If no matching value exists, return the original number.
- Return -1 if no Mirror Exception exists.

## Solution
```cpp
class Solution {
public:
    int reverse(int n){
        int rev = 0;
        while(n != 0){
            rev = rev * 10 + (n % 10);
            n /= 10;
        }
        return rev;
    }

    int findMirrorException(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++){
            int found = 0;

            for(int j = 0; j < nums.size(); j++){
                if(reverse(nums[i]) == nums[j]){
                    found = 1;
                    break;
                }
            }

            if(!found){
                return nums[i];
            }
        }
        return -1;
    }
};
```

## Complexity
- Time Complexity: O(n² × d), where d is the number of digits.
- Auxiliary Space Complexity: O(1).

## What I Learned
- How to reverse an integer using modulo and division.
- How to use nested loops to check whether a transformed value exists in an array.
- How a flag variable can track whether an element was found.
- Leading zeros disappear naturally when reversing an integer.