#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int solve(int n, vector<int>&dp){
        if(n<=1){
            return n;
        }
        if(dp[n] != -1){
            return dp[n];
        }
        return dp[n] = solve(n-1,dp) + solve(n-2,dp);
    }
    int fib(int n) {
        vector<int>dp(n+1,-1);
        return solve(n,dp);
    }
};

int main() {
    Solution object;

    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Fibonacci of " << n << " is: " << object.fib(n) << endl;
}
