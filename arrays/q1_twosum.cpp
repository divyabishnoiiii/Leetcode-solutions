#include <bits/stdc++.h>
using namespace std;
/*
Given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.

You may assume that each input would have exactly one solution, and you may not use the same element twice.

You can return the answer in any order.
*/


// Approach 1: Brute Force
// Time Complexity : O(n^2)
// Space Complexity: O(1)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        int n = nums.size();

        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                if(nums[i] + nums[j] == target)
                    return {i, j};
            }
        }

        return {};
    }
};


// Approach 2: Better (Hash Map)
// Time Complexity : O(nlog(n))
// Space Complexity: O(n)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> mpp;
        int n=nums.size();
        for(int i=0; i<n; i++){
            int need = target-nums[i];
            if( mpp.find(need) != mpp.end()){
                return {i,mpp.find(need)->second};
            } else{
                mpp.insert({nums[i],i});
            }
        }
        return {0,0};
        
    }
};


