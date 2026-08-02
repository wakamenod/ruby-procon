#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int H, W; cin>>H>>W;
    int Si, Sj; cin>>Si>>Sj; Si--; Sj--;
    vector<string>C(H);
    for (int i=0; i<H; i++) cin>>C[i];
    string X; cin>>X;
    for (int i=0; i<X.length(); i++) {
      if (X[i]=='U' && Si-1 >=0 && C[Si-1][Sj] != '#') Si--;
      if (X[i]=='D' && Si+1 <H && C[Si+1][Sj] != '#') Si++;
      if (X[i]=='L' && Sj-1 >=0 && C[Si][Sj-1] != '#') Sj--;
      if (X[i]=='R' && Sj+1 <W && C[Si][Sj+1] != '#') Sj++;
    }

    cout << Si+1 << " " << Sj+1 << endl;

    return 0;
}
