#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll INF = (1LL << 60);
#define rep(i, n) for (ll i = 0; i < (ll)(n); i++)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  char c; cin >> c;
  if (c == 'B') cout << 'Y' << '\n';
  if (c == 'Y') cout << 'R' << '\n';
  if (c == 'R') cout << 'B' << '\n';

  return 0;
}
