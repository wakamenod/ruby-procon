#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
#include <queue>
#include <cmath>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  string S; cin>>S;
  int cnt=0;
  for (int i=0; i<N; i++) {
    if (S[i]=='x') {
      if (i-1 <0 || S[i-1]=='x') {
        if (i+1 >=N || S[i+1]=='x') {
          cnt++;
        }
      }
    }
  }

  cout << cnt << endl;

  return 0;
}
