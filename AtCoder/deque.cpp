#include <bits/stdc++.h>
using namespace std;


typedef long long ll;

ll rec(int i,int j,vector<ll>& arr,vector<vector<ll>>& dp){
    ll n = arr.size();
    if (i > j) return 0;
    
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    
    ll left = arr[i]-rec(i+1,j,arr,dp);
    ll right = arr[j]-rec(i,j-1,arr,dp);
    return dp[i][j]=max(left,right);
}
void paritosh(){
    ll n;
    cin>> n;
    vector<ll> arr(n);
    
    for(int i=0;i<n;i++){
        cin>> arr[i];
    }
    
    vector<vector<ll>> dp(n+1,vector<ll>(n+1,-1));
    
    ll ans=  rec(0,n-1,arr,dp);
    cout<<ans<<endl;
}
int main() {
	ios::sync_with_stdio(false);
  cin.tie(nullptr);
  paritosh();
	return 0;
}
