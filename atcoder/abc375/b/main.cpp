#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  double ans=0.0;
  long long x, y; x=y=0;
  for (int i=0; i<N; i++) {
    long long X, Y; cin>>X>>Y;
    ans += sqrt((x-X)*(x-X)+(y-Y)*(y-Y));
    x=X;
    y=Y;
  }
  ans += sqrt((x-0)*(x-0)+(y-0)*(y-0));

  cout << format("{:.9f}", ans) << "\n";

  return 0;
}
