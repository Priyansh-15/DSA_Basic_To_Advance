#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int subarraySumDivisbleByK(vector<int> &nums, int k){
        // int ans =0;
        // for(int i=0;i<nums.size();i++) {
        //     int sum = 0;
        //     for(int j=i;j<nums.size();j++) {
        //         sum += nums[j];
        //         if(sum%k == 0)
        //             ans++;
        //     }
        // }
        // return ans;

        //TC : O(n^2)   SC:O(1)

        unordered_map<int,int>freq;
        int ans = 0, sum=0;
        for(int i=0;i<nums.size();i++) {
            sum += nums[i];
            int rem = sum % k;
            if(rem < 0)
                rem += k;
            if(rem == 0)
                ans++;
            if(freq.find(rem) != freq.end()) {
                ans += freq[rem];
            }

            freq[rem]++;
        }

        return ans;

        //TC: O(n)      SC:O(n)
    }
};