LeetCode 3364 - Minimum Positive Sum Subarray

Difficulty: Easy
Language: C++
Topic: Array, Subarray, Brute Force

Problem Statement

You are given an integer array nums and two integers l and r.

Your task is to find the minimum sum of a subarray whose size is between l and r (inclusive) and whose sum is greater than 0.

Return the minimum sum of such a subarray. If no such subarray exists, return -1.

A subarray is a contiguous non-empty sequence of elements within an array.

Approach: Brute Force

1. Iterate through the array using an outer loop to select the starting index.
2. Initialize sum = 0 for each starting position.
3. Use an inner loop to explore all possible subarrays.
4. Calculate the subarray sum and its length.
5. Check whether:
    * The subarray length is between l and r.
    * The subarray sum is greater than 0.
6. Update the answer with the minimum valid sum.
7. If no valid subarray is found, return -1

solution[C++]:-



      
     class Solution { 
     public: int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();
        int ans = INT_MAX; 
        for (int i = 0; i < n; i++) {
            int sum = 0;
            for (int j = i; j < n; j++) {
                sum += nums[j];
                int len = j - i + 1;
                if (len >= l && len <= r && sum > 0) {
                    ans = min(ans, sum);
                }
            }
        }

        return ans == INT_MAX ? -1 : ans;
    } 
    };



Complexity Analysis

* Time Complexity: O(n²) — We explore all possible subarrays using two nested loops.
* Space Complexity: O(1) — Only a constant amount of extra space is used.

Key Takeaway

This solution uses the brute-force approach with incremental sum calculation to efficiently explore all possible subarrays without repeatedly calculating their sums.

