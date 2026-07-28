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
  vector<int>D(N); for(int i=0; i<N; i++) cin>>D[i];
  for (int i=0; i<N-1; i++) {
    int sum = 0;
    for (int j=i; j<N-1; j++) {
        if (j!=i) cout << " ";
        sum+=D[j];
        cout << sum;
    }
    cout << "\n";
  }



  return 0;
}
