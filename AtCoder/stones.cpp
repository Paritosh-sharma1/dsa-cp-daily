#include<bits/stdc++.h>
using namespace std;

int n, k;
vector<int> a;
vector<int> memo;

bool win(int i){
  if(i<=0){
    return false;
  }
  if(memo[i]!=-1){
    return memo[i];
  }
  
  bool res = false;
  for(auto x:a){
    if(x>i){
      break;
    }
    if(!win(i-x)){
      res=true;
      break;
    }
  }
  memo[i]=res;
  return res;
}
int main(){
   ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;
    a.resize(n);
    for (auto &x : a) cin >> x;

    memo.assign(k + 1, -1);
    cout << (win(k) ? "First" : "Second") << "\n";
}