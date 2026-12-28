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
  int N; cin >>N;
  int A[N]; for (int i=0; i<N; i++) cin >> A[i];
  int ichi, ju, hyaku;
  ichi = ju = hyaku = 0;
  for (int i=0; i<N; i++){
    int a = 1000 - A[i] % 1000;
    hyaku += a/100;
    a %= 100;
    ju += a/10;
    a %= 10;
    ichi += a;
  }

  cout << ichi << " " << ju << " " << hyaku << endl;

  return 0;
}
