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
  vector<int>P(N);
  vector<vector<int>>F(N);
  for (int i=0; i<N; i++) {
    cin>>P[i];
    int C; cin>>C;
    vector<int>f(C);
    for (int j=0; j<C; j++) cin>>f[j];
    F[i]=f;
  }

  for (int i=0; i<N; i++) {
    for (int j=0; j<N; j++) {
      if (i==j) continue;
      if (P[i] >= P[j]) {
        bool all_found = true;
        for (int k=0; k<F[j].size(); k++) {
          bool found = false;
          for (int l=0; l<F[i].size(); l++) {
            if (F[j][k] == F[i][l]) found=true;
          }
          if (!found) all_found=false;
        }
        if (all_found) {
          if (P[i] > P[j]) {
            cout << "Yes" << endl;
            cout << i << " " << j << endl;
            return 0;
          }
          for (int k=0; k<F[j].size(); k++) {
            bool found = false;
            for (int l=0; l<F[i].size(); l++) {
              if (F[j][k] == F[i][l]) found=true;
            }
            if (!found) {
              cout << "Yes" << endl;
              return 0;
            }
          }
        }
      }
    }
  }

  cout << "No" << endl;
  return 0;
}
