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
  vector<string>S(N); for(int i=0; i<N; i++) cin>>S[i];
  vector<string>T(N); for(int i=0; i<N; i++) cin>>T[i];

  int cnt=0, cnt1=1, cnt2=2, cnt3=3;
  for (int h=0; h<N; h++) {
    for (int w=0; w<N; w++) {
      if (T[h][w]!=S[h][w]) cnt++;
      if (T[h][w]!=S[N-w-1][h]) cnt1++;
      if (T[h][w]!=S[N-h-1][N-w-1]) cnt2++;
      if (T[h][w]!=S[w][N-h-1]) cnt3++;
    }
  }

  vector<int>cnts = {cnt, cnt1, cnt2, cnt3};
  cout << *min_element(cnts.begin(), cnts.end()) << "\n";

  return 0;
}
