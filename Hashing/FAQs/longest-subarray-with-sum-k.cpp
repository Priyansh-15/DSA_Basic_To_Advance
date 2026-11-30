#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        // int ans=0, cur=0;
        // for(int i=0;i<nums.size();i++) {
        //     cur = 0;
        //     for(int j=i;j<nums.size();j++) {
        //         cur += nums[j];
        //         if(cur == k) {
        //             ans = max(ans, j-i+1);
        //         }
        //     }
        // }
        // return ans;
        // TC : O(n^2)  SC: O(1)

        unordered_map<int,int>m;
        int ans=0, cur=0;
        for(int i=0;i<nums.size();i++) {
            cur += nums[i];
            if(cur == k)
                ans = max(ans, i+1);
            else {
                if(m.find(cur-k) != m.end()) {
                    ans = max(ans, i-m[cur-k]);
                }
            }
            if(m.find(cur) == m.end())
                m[cur] = i;
        }        
        return ans;
        // TC: O(n)   SC:O(n)

        //if only positive 
        // int l=0,r=0;
        // int ans = 0, cur=0;
        // while(r<nums.size()) {
        //     cur += nums[r];
        //     if(cur == k)
        //         ans = max(ans, r-l+1);
        //     else if(cur > k) {
        //         while(l<=r and cur>k) {
        //             cur -= nums[l];
        //             l++;
        //         }
        //         if(cur == k and l<=r) {
        //             ans = max(ans, r-l+1);
        //         }
        //     }
        //     r++;
        // }
        // return ans;
        // TC : O(2n) SC:O(1)
    }
};
