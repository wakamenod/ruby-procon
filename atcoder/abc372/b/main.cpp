#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int M; cin>>M;
  for (int i=0; i<12; i++) {
    int pow=1;
    for (int j=0; j<i; j++) {
      pow *=3;
    }
    if (M==pow) {
      int cnt=0;
    }
  }

  return 0;
}
