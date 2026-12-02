#include <bits/stdc++.h>
using namespace std;

int main() {
  string p;
  cin >> p;

  string s{"roygbv"};

  int c1 = 0;

  for (int i = 0, j = 0; j < p.size(); j++) {
    i = (i + 1) % 6;
    c1++;
    while (s[i] != p[j]) {
      i = (i + 1) % 6;
      c1++;
    }
  }

  cout << "Part 1: " << c1 << '\n';

  map<char, int> m;
  for (char c : p) m[c]++;

  int c2 = 0;

  for (int i = 0, j = 0; j < p.size(); j++) {
    for (int k = 6; k > 0; k--) {
      if (m[s[(i + k) % 6]]) {
        m[s[i = (i + k) % 6]]--;
        c2 += k;
        break;
      }
    }
  }

  cout << "Part 2: " << c2 << '\n';
}
