#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  vector<string>S(8); for(int i=0; i<8; i++) cin>>S[i];
  int cnt=0;
  for (int i=0; i<8; i++) {
    for (int j=0; j<8; j++) {
      if (S[i][j]=='#') continue;
      bool can=true;
      for (int k=0; k<8; k++) {
        if (S[i][k]=='#')can=false;
        if (S[k][j]=='#')can=false;
      }
      if (can)cnt++;
    }
  }

  cout << cnt << "\n";


  return 0;
}
