#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // sort(nums.begin(), nums.end());

        // int cur = 0, maxm = 0;
        // for(int i=0;i<nums.size();) {
        //     if(i==0 || nums[i] == nums[i-1]+1) {
        //         cur++;
        //     } else {
        //         cur = 1;
        //     }
        //     maxm = max(maxm, cur);
        //     i++;
        //     while(i<nums.size() and nums[i] == nums[i-1])
        //         i++;
        // }
        // return maxm;
        //TC : O(nlogn) SC:O(1)

        map<int,int>m;
        for(int i=0;i<nums.size();i++) {
            m[nums[i]]++;
        }

        int cur=0,maxm=0;
        for(auto x:m) {
            if(m.find(x.first-1) != m.end()) {
                cur++;
            } else {
                cur = 1;
            }
            maxm = max(maxm, cur);
        }
        return maxm;

        // TC : O(n) SC: O(n)
    }
};