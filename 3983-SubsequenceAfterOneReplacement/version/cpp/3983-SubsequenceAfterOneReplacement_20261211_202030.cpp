// Last updated: 12/11/2026, 8:20:30 PM
1class Solution {
2public:
3    bool canMakeSubsequence(string s, string t) {
4        int n = s.size(), m = t.size();
5        if (n > m) return false;
6        vector<int> left(n + 1), right(n + 1);
7        left[0] = -1;
8        int j = 0;
9        for (int i = 0; i < n; ++i) {
10            while (j < m && t[j] != s[i]) ++j;
11            if (j == m) left[i + 1] = m;
12            else {
13                left[i + 1] = j;
14                ++j;
15            }
16        }
17        right[n] = m;
18        j = m - 1;
19        for (int i = n - 1; i >= 0; --i) {
20            while (j >= 0 && t[j] != s[i]) --j;
21            if (j < 0) right[i] = -1;
22            else {
23                right[i] = j;
24                --j;
25            }
26        }
27        if (left[n] < m) return true;
28        for (int i = 0; i < n; ++i) {
29            if (left[i] < right[i + 1] - 1) return true;
30        }
31        return false;
32    }
33};