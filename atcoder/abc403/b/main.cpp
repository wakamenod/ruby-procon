#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string T; cin>>T;
  string U; cin>>U;
  for (int i=0; i<T.length()-U.length()+1; i++) {
    bool can = true;
    for (int j=0; j<U.length(); j++) {
      if (T[i+j]!='?'&&T[i+j]!=U[j]) can=false;
    }
    if (can) {
      cout<< "Yes"<< "\n";
      return 0;
    }
  }

  cout<<"No"<<"\n";
  return 0;
}
