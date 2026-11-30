#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int maxLen(vector<int>& nums) {
        // Your code goes here
        // int ans=0, cur=0;
        // for(int i=0;i<nums.size();i++) {
        //     cur = 0;
        //     for(int j=i;j<nums.size();j++) {
        //         cur += nums[j];
        //         if(cur == 0)
        //             ans = max(ans, j-i+1);
        //     }
        // }
        // return ans;
        // TC : O(n^2) SC : O(1)

        unordered_map<int,int>m;
        int cur =0, ans = 0;
        for(int i=0;i<nums.size();i++) {
            cur += nums[i];
            if(cur == 0){
                ans = max(ans, i+1);
            } else {
                if(m.find(cur) != m.end()) {
                    ans = max(ans, i-m[cur]);
                }
            }
            if(m.find(cur) == m.end())
                m[cur] = i;
        }
        return ans;
        //TC : O(n) SC:O(n)
    }
};