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
  int N; cin >> N;
  int sum = 0;
  for (int i=0; i<N; i++) {
    int a; cin >> a;
    if (i%2==0) sum +=a; 
  }
  cout << sum << endl;
  return 0;
}
