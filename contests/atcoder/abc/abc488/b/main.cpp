#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll INF = (1LL << 60);
#define rep(i, n) for (ll i = 0; i < (ll)(n); i++)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  string s, t; cin >> s;
  set<char> st;
  for (char c : s) {
    st.insert(c);
  }

  for (char c : st) {
    t += c;
  }

  cout << t << '\n';
  return 0;
}
