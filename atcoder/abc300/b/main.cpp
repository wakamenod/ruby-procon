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
  int H, W; cin>>H>>W;
  vector<string>A(H); for (int i=0; i<H; i++) cin>>A[i];
  vector<string>B(H); for (int i=0; i<H; i++) cin>>B[i];
  for (int i=0; i<H; i++) {
    char a=A[0];
    for (int k=0; k<H-1; k++) A[k]=A[k+1];
    A[H-1]=a;

    for (int j=0; j<W; j++) {

          char b=A[0];
          for (int k=0; k<H-1; k++) A[k]=A[k+1];
          A[H-1]=a;

    }
  }

  return 0;
}
