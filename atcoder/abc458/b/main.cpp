#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int H, W; cin>>H>>W;
  for (int i=0; i<H; i++) {
    for (int j=0; j<W; j++) {
      if(j>0) cout << " ";
      cout << (j-1>=0) + (i-1>=0) + (j+1<W) + (i+1<H);
    }
    cout << "\n";
  }


  return 0;
}
