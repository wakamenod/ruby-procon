#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  vector<int>A(7); for (int i=0; i<7; i++) cin>>A[i];
  sort(A.begin(), A.end());
  for (int i=0; i<7; i++) {
    for (int j=i+1; j<7; j++) {
      for (int k=j+1; k<7; k++) {
        for (int l=k+1; l<7; l++) {
          for (int m=l+1; m<7; m++) {
            bool can=false;
            if (A[i]==A[j] && A[j]!=A[k] && A[k]==A[l]&&A[l]==A[m]) can=true;
            if (A[i]==A[j] && A[j]==A[k] && A[k]!=A[l]&&A[l]==A[m]) can=true;
            if (can) {
              cout << "Yes\n";
              return 0;
            }
          }
        }
      }
    }
  }

  cout << "No\n";

  return 0;
}
