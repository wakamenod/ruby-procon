#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  unsigned long long X; cin>>X;
  unsigned long long Y = 1;
  for (int i=1; i<=25; i++) {
    Y*=i;
    if (Y==X) {
      cout << i << "\n";
      return 0;
    }
  }

  return 0;
}
