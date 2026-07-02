#include<bits/stdc++.h>
using namespace std;

/*
Given an array nums of size n, return the majority element.

The majority element is the element that appears more than ⌊n / 2⌋ times. You may assume that the majority element always exists in the array.
*/
/*
brute force:
TC=O(n^2)
SC=O(1)
idea: run loop inside a loop to count the no. of happenings of an element
and when it becomes>n/2 return that element
*/

/*
Better:
idea: use haspmap
TC= O(nlog(n))+O(n) in case of map 
    O(n)+O(n) in best and average case of unordered map
    O(n^2)+O(n) in worst case of unordered map
SC= O(n)
*/
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        map<int,int> mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        int x=0;
        for(auto it:mpp){
            if(it.second>n/2){
                return it.first;
            }
        }
        return 0;
    }
};


/*
optimal approach:
Idea: Moore's Voting Algorithm
TC=O(n)
SC=O(1)
*/
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        int el=0;
        for(int i=0;i<n;i++){
            if(cnt==0){
                el=nums[i];
                cnt=1;
            }else{
                if(el==nums[i]){
                    cnt++;
                }else{
                    cnt--;
                }
            }
        }
        return el;
    }
};