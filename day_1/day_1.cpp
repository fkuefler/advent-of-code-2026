#include <bits/stdc++.h>
using namespace std;

int main() {
  map<int, int> m;
  int a;

  while (cin >> a) m[a]++;

  vector<pair<int, int>> v{m.begin(), m.end()};

  sort(v.begin(), v.end(),
       [](auto& a, auto& b) { return a.second > b.second; });

  cout << "Part 2: " << v[0].first * v[1].first * v[2].first << '\n';
  cout << "Part 1: "
       << v[v.size() - 1].first * v[v.size() - 2].first * v[v.size() - 3].first
       << '\n';
}
