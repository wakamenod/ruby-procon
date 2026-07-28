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
  vector<int>A(N); for(int i=0; i<N; i++)cin>>A[i];
  bool res=true;
  for (int i =0; i<N;i++) {
    int b; cin >>b;
    if (A[b-1] != i+1) res=false;
  }
  cout << (res?"Yes":"No") << "\n";


  return 0;
}
