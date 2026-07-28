#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  vector<int>A(N); for (int i=0; i<N; i++) cin>>A[i];
  int ans=0;
  for (int i=0; i<N; i++) {
    for (int j=i+1; j<N; j++) {
      int sum=0;
      for (int k=i; k<=j; k++) sum+=A[k];
      bool found=false;
      for (int k=i; k<=j; k++) {
        if (sum%A[k]==0) found=true;
      }
      if (!found)ans++;
    }
  }

    cout << ans << "\n";

    return 0;
}
