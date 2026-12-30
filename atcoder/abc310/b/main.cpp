#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
#include <queue>
#include <cmath>
using namespace std;

struct Item {
  int price;
  vector<int> features;
  bool operator<(const Item& o) const {return price < o.price;};
  bool hasAllFeatures(const Item& o) const {
    for (int of : o.features) {
      bool has = false;
      for (int f : features) {
        if (f == of) has = true;
      }
      if (!has) return false;
    }
    return true;
  }
  bool isCheaper(const Item& o) const {return o.price > price;};
  bool hasUniqueFeature(const Item& o ) const {
    for (int f : features) {
      bool has = false;
      for (int of : o.features) {
        if (of == f) has = true;
      }
      if(!has) return true;
    }
    return false;
  }

public:
  Item(int p, vector<int>fs): price(p), features(fs) {}
};

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin >> N >> M;
  vector<Item> items;
  for (int i=0; i<N; i++) {
    int p, c; cin >> p >> c;
    vector<int>f(c); for (int j=0; j<c; j++) cin>> f[j];
    items.push_back(Item(p, f));
  }
  sort(items.begin(), items.end());
  for (int j=0; j<N; j++) {
    for (int i=j+1; i<N; i++) {
      Item ij = items[j];
      Item ii = items[i];
      if (ij.hasAllFeatures(ii) && (ij.isCheaper(ii) || ij.hasUniqueFeature(ii))) {
        cout << "Yes" << endl;
        return 0;
      }
    }
  }

  cout << "No" << endl;
  return 0;
}
