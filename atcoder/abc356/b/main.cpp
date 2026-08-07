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
  int N, M; cin>>N>>M;
  vector<int>A(M); for(int i=0; i<M; i++) cin>>A[i];
  vector<vector<int>>X(N);
  for (int i=0; i<N; i++) {
    vector<int>x(M); for(int j=0; j<M; j++)cin>>x[j];
    X[i]=x;
  }
  bool can=true;
  for (int j=0; j<M; j++) {
    int sum=0;
    for (int i=0; i<N; i++) {
      sum+=X[i][j];
    }
    if (sum < A[j]) can=false;
  }

  cout << (can?"Yes":"No") << endl;

  return 0;
}
