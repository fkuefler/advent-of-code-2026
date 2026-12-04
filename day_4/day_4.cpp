#include <bits/stdc++.h>
using namespace std;

int main() {
  vector<string> v;
  string s;

  while (cin >> s) v.push_back(s);

  auto count_instr = [&](string& bc) {
    for (int i = 1; i <= bc.size(); i++) {
      string t(i, ' ');
      bool good = true;

      for (int j = 0; j < bc.size(); j++) {
        if (bc[j] == '?') {
          continue;
        } else if (t[j % i] == ' ') {
          t[j % i] = bc[j];
        } else if (t[j % i] != bc[j]) {
          good = false;
          break;
        }
      }

      if (good) return i;
    }
    return 0;
  };

  int instr = 0;
  for (auto& bc : v) instr += count_instr(bc);

  cout << "Part 1: " << instr << '\n';

  string p2;
  for (auto& bc : v) p2 += bc;

  cout << "Part 2: " << count_instr(p2) << '\n';
}
