#include <bits/stdc++.h>
using namespace std;

class Solution {
  public: 
  int maximumPointsOnALine(vector<vector<int>> & nums) {
    int ans = 1;
    for(int i=0;i<nums.size();i++) {
        unordered_map<double,int>freq;
        for(int j=i+1;j<nums.size();j++) {
            if(nums[j][0] != nums[i][0]) {
                double temp = (nums[j][1]-nums[i][1]);
                temp/= (nums[j][0]-nums[i][0]); 
                freq[temp]++;
            } else {
                freq[INT_MAX]++;
            }
        }
        for(auto x:freq){
            cout<<x.first<<" "<<x.second<<endl;
            ans = max(ans, x.second+1);
        }
    }
    return ans;
  }

  //TC :O(n^2)        SC:O(n)
};
