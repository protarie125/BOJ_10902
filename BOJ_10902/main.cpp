#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll n;
  cin >> n;

  ll f = 1;
  ll tf = 1;
  ll sf = 0;
  for (auto i = 1; i <= n; ++i) {
    ll t, s;
    cin >> t >> s;

    if (sf < s) {
      tf = t;
      sf = s;
      f = i;
    }
  }

  if (sf == 0) {
    cout << 0;
    return 0;
  }

  cout << tf + (f - 1) * 20;

  return 0;
}
