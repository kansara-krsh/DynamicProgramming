#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll t[100001][2]; // 10 ^ 5 constraint and 2 bool values
class Solution{
    public:
    ll solve(vector<int>&nums, int idx, bool flag){
        if(idx >= n){
            return 0;
        }
        if(t[idx][flag] != -1){
            return t[idx][flag];
        }
        ll skip = solve(nums, idx+1, flag);
        ll val = nums[idx];
        if(flag == false){
            val = -val; 
        }
        ll take = solve(nums, idx+1, !flag) + val;
        
        return t[idx][flag] = max(skip, take);
    }
    ll maxAlternatingSubsSeqSum(vector<int>&nums){
        memset(t, -1, sizeof(t));
        return solve(nums,0,true);
    }
};
int main() {
    Solution obj;
    vector<int>nums = {4, 2, 5, 3};
    n = nums.size();
    cout << "the max alternating subsequence sum: " << obj.maxAlternatingSubsSeqSum(nums) << endl;
}


