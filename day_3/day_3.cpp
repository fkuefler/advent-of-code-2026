#include <bits/stdc++.h>
using namespace std;

int main() {
  vector<string> v;
  string s;

  while (cin >> s) v.push_back(s);

  int p1 = 0;

  for (int i = 0; i < v.size(); i++) {
    for (int j = 0; j < v[0].size(); j++) {
      for (int k = 1; i + k < v.size() && j + k < v[0].size(); k++) {
        p1 += v[i][j] == '#' && v[i][j + k] == '#' && v[i + k][j] == '#' &&
              v[i + k][j + k] == '#';
      }
    }
  }

  cout << "Part 1: " << p1 << '\n';

  int p2 = 0;

  for (int i = 0; i < v.size(); i++) {
    for (int j = 0; j < v[0].size(); j++) {
      if (v[i][j] != '#') continue;
      for (int k = 1; j + k < v[0].size(); k++) {
        for (int l = 0; i + l < v.size(); l++) {
          if (i + k + l < v.size() && j - l >= 0 && j + k < v[0].size()) {
            p2 += v[i][j] == '#' && v[i + l][j + k] == '#' &&
                  v[i + k][j - l] == '#' && v[i + k + l][j + k - l] == '#';
          }
        }
      }
    }
  }

  cout << "Part 2: " << p2 << '\n';
}