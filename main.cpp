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

  ll N, K;
  cin >> N >> K;

  for (auto i = 0; i < K; ++i) {
    ll x;
    cin >> x;

    const auto& d1 = x - 1;
    const auto& d2 = N - x;

    if (d2 < d1) {
      cout << N;
    } else {
      cout << 1;
    }

    cout << ' ';
  }

  return 0;
}
