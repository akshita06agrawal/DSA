// ---------------------------------1D----------------------------------------------------------------------------------------
#include <bits/stdc++.h>
#include <chrono>
using namespace std;
using namespace std::chrono;
 
int fib(int n)
{
    if (n <= 1)
    {
        return n;
    }
    return fib(n - 1) + fib(n - 2);
}
 
int memoization(int n, vector<int> &dp)
{
    // base case
    if (n <= 1)
    {
        return n;
    }
 
    // Already calculated
    if (dp[n] != -1)
    {
        return dp[n];
    }
 
    // calculate and store
    dp[n] = memoization(n - 1, dp) + memoization(n - 2, dp);
    return dp[n];
}
 
int tabulation(int n)
{
    if (n <= 1)
    {
        return n;
    }
    vector<int> dp(n + 1);
    // Base case
    dp[0] = 0;
    dp[1] = 1;
 
    // Build answers from smaller states
    for (int i = 2; i <= n; i++)
    {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
 
    return dp[n];
}
 
int space_optimization(int n){
    if(n<=1){
        return n;
    }
    int prev2 = 0;
    int prev1 = 1;
 
    for(int i=2; i<=n; i++){
        int curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}
 
int main()
{
 
    // auto start = high_resolution_clock::now();
 
    // // Code to measure
    // for (int i = 0; i < 1000000; i++);
 
    // auto end = high_resolution_clock::now();
 
    // auto duration = duration_cast<microseconds>(end - start);
 
    // cout << "Execution Time: "
    //      << duration.count()
    //      << " microseconds";
 
    int n = 8;
 
    //NORMAL RECURSION
    auto start = high_resolution_clock::now();
    int ans = fib(n);
    cout << "Using Recursion only: " << ans << " " << endl;
    auto end = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(end - start);
    cout << "Execution Time: "<< duration.count()<< " microseconds" << "\n\n";
 
    //TOP DOWN APPROACH (MEMOIZTION)
    auto start_1 = high_resolution_clock::now();
    vector<int> dp(n + 1, -1);
    int ans_1 = memoization(n, dp);
    cout << "Using Memoization: " << ans_1 << endl;
    auto end_1 = high_resolution_clock::now();
    auto duration_1 = duration_cast<microseconds>(end_1 - start_1);
    cout << "Execution Time: "<< duration_1.count()<< " microseconds" << "\n\n";
 
 
    //BOTTOM UP APPROACH (TABULATION)
    auto start_2 = high_resolution_clock::now();
    int ans_2 = tabulation(n);
    cout << "Using Tabulation: " << ans_2 << endl;
    auto end_2 = high_resolution_clock::now();
    auto duration_2 = duration_cast<microseconds>(end_2 - start_2);
    cout << "Execution Time: "<< duration_2.count()<< " microseconds" << "\n\n";
 
 
    //SPACE OPTIMIZATION HERE
    auto start_3 = high_resolution_clock::now();
    int ans_3 = space_optimization(n);
    cout << "Using Tabulation: " << ans_3 << endl;
    auto end_3 = high_resolution_clock::now();
    auto duration_3 = duration_cast<microseconds>(end_3 - start_3);
    cout << "Execution Time: "<< duration_3.count()<< " microseconds" << "\n\n";
 
    return 0;
}
 






// ---------------------------------2D----------------------------------------------------------------------------------------
//Q1. A robot is at the top-left corner of a m x n grid (marked 'Start' in the diagram below).
// The robot can only move either down or right at any point in time. The robot is trying to reach the bottom-right corner of the grid (marked 'Finish' in the diagram below).
// How many possible unique paths are there?

#include<bits/stdc++.h>
using namespace std;
 
vector<vector<int>> solve(int m, int n){
    vector<vector<int>> dp(m, vector<int>(n, 1));
 
    for(int i=1; i<m; i++){
        for(int j=1; j<n; j++){
            dp[i][j] = dp[i-1][j] + dp[i][j-1];
        }
    }
    return dp;
}
 
int main(){
 
    int m, n;
    cin>>m>>n;
    // vector<vector<int>> grid(m);
 
    vector<vector<int>> ans = solve(m, n);
 
    // cout<<"Total unique path: "<<ans<<" ";
    // cout<<ans<<" ";
 
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
 
    return 0;
}








//-----------------------0/1 knapsack------------------
#include <bits/stdc++.h>
using namespace std;
 
int knapsack(int C, vector<int> &weight, vector<int> &value)
{
    int n = weight.size();
 
    vector<vector<int>> dp(n + 1, vector<int>(C + 1, 0));
 
    for (int i = 1; i <= n; i++)
    {
        for (int w = 0; w < C; w++)
        {
 
            dp[i][w] = dp[i - 1][w];
 
            if (weight[i - 1] <= C)
            {
                dp[i][w] = max(dp[i][w], value[i - 1] + dp[i - 1][C - w[i - 1]]);
            }
        }
    }
    return dp[n][C];
}
 
int main()
{
 
    vector<int> weight = {1, 3, 4, 5};
    vector<int> value = {1, 4, 5, 7};
 
    int C = 7;
 
    cout << knapsack(C, weight, value);
 
    return 0;
}
