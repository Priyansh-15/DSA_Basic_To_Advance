#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& nums) {
        // vector<vector<string>>ans;
        // vector<bool>vis(nums.size(), false);
        // for(int i=0;i<nums.size();i++) {
        //     if(vis[i] == true)
        //         continue;
        //     vector<string>temp = {nums[i]};
        //     vis[i] = true;
        //     string a = nums[i];
        //     sort(a.begin(), a.end());
        //     for(int j=i+1;j<nums.size();j++) {
        //         if(vis[j] == true)
        //             continue;
        //         string b = nums[j];
        //         sort(b.begin(), b.end());
        //         if(a==b) {
        //             vis[j] = true;
        //             temp.push_back(nums[j]);
        //         }
        //     }
        //     ans.push_back(temp);

        // }
        // return ans;
        // TC : O(n^2 * (klogk)))        SC: O(n)

        // vector<vector<string>>ans;
        // map<multiset<char>, vector<string>>m;
        // for(int i=0;i<nums.size();i++) {
        //     multiset<char>temp;
        //     for(int j=0;j<nums[i].size();j++) {
        //         temp.insert(nums[i][j]);
        //     }
        //     if(m.find(temp) != m.end()) {
        //         m[temp].push_back(nums[i]);
        //     } else {
        //         m[temp] = {nums[i]};
        //     }
        // }
        // for(auto x:m)
        //     ans.push_back(x.second);
        // return ans;

        //TC : O(nlogk)      SC:O(nk)

        vector<vector<string>>ans;
        map<string, vector<string>>m;
        for(int i=0;i<nums.size();i++) {
            vector<int>freq(26,0);
            string temp;
            for(int j=0;j<nums[i].length();j++) {
                freq[nums[i][j]-'a']++;
            }
            for(int j=0;j<26;j++) {
                for(int l=0;l<freq[j];l++) {
                    char ch= ('a' + j);
                    temp += ch;
                }
            }
            if(m.find(temp) != m.end()) {
                m[temp].push_back(nums[i]);
            } else {
                m[temp] = {nums[i]};
            }
        }
        for(auto x:m)
            ans.push_back(x.second);
        return ans;


        //TC : O(nk)      SC:O(nk)
    }
};
