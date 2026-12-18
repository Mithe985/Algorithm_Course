#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,W;
    cin>>n>>W;
    vector<int>weight(n+1),profit(n+1);
    for(int i=1;i<=n;i++){
        cin>>weight[i]>>profit[i];
    }
    vector<vector<int>>dp(n+1,vector<int>(W+1,0));

    for(int i=1;i<=n;i++){
        for(int j=0;j<=W;j++){
            if(weight[i]<=j){
                dp[i][j]=max(dp[i-1][j],profit[i]+dp[i-1][j-weight[i]]);

            }
            else{
                dp[i][j]=dp[i-1][j];
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=W;j++){
            cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<dp[n][W]<<endl;

    vector<int>s;
    int c=W;
    for(int i=n;i>0;i--){
        if(dp[i][c]!=dp[i-1][c]){
            s.push_back(i);
            c -=weight[i];
        }
    }
    reverse(s.begin(),s.end());
    for(int item:s){
        cout<<item<<weight[item]<<profit[item]<<endl;
    }
    return 0;lcs.
}