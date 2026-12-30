#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct QR {
  long long q;
  long long r;
};

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  vector<QR>qrs(N);
  for (int i=0; i<N; i++) {
    long long q, r; cin>>q>>r;
    qrs[i] = {q, r};
  }
  int Q; cin>>Q;
  for (int i=0; i<Q; i++) {
    long long t, d; cin>>t>>d;
    QR qr = qrs[t-1];
    cout << (d / qr.q)*qr.q + qr.r << endl;
  }


  return 0;
}
