#include<bits/stdc++.h>
using namespace std;

int n;
vector<double> p;
vector<vector<double>> memo;


double solve(int i,int j){
  if(j<0){
    return 0.0;
  }
  if(i==0){
    return (j==0)?1.0:0.0;
  }
  if(memo[i][j]>=0){
    return memo[i][j];
  }
  
  double res=  solve(i-1,j-1)*p[i]+solve(i-1,j)*(1-p[i]);
  return memo[i][j]=res;
}
int main(){
   cin >> n;
    p.assign(n + 1, 0.0);
    for (int i = 1; i <= n; i++) cin >> p[i];

    memo.assign(n + 1, vector<double>(n + 1, -1.0));
    double ans = 0.0;
    for (int j = (n + 1) / 2; j <= n; j++)
        ans += solve(n, j);

    cout << fixed << setprecision(10) << ans << "\n";
    return 0;
}