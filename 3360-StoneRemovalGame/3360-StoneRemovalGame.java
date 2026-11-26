// Last updated: 11/26/2026, 9:52:02 AM
1class Solution {
2
3    public boolean canAliceWin(int n) {
4        int take = 10,
5            k = 0;
6        while (n >= take) {
7            n -= take;
8            take--;
9            k++;
10        }
11        return k % 2 == 1;
12    }
13}