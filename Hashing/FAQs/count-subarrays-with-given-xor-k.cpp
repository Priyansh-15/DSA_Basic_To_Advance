#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int subarraysWithXorK(vector<int> &nums, int k) {
        // int ans = 0;
        // for(int i=0;i<nums.size();i++) {
        //     int cur = 0;
        //     for(int j=i;j<nums.size();j++) {
        //         cur ^= nums[j];
        //         if(cur == k)
        //             ans++;
        //     }
        // }
        // return ans;
        // TC: O(n^2)      SC :O(1)

        unordered_map<int,int>m;
        int ans=0;
        int cur=0;
        for(int i=0;i<nums.size();i++) {
            cur ^= nums[i];
            if(cur == k)
                ans++;
            if(m.find(cur ^ k) != m.end()) {
                ans += m[cur ^k];
            }
            m[cur]++;
        }
        return ans;

        // TC: O(n)        SC:O(1)
    }
};