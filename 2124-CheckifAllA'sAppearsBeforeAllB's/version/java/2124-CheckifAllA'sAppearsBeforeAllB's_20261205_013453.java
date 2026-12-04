// Last updated: 12/5/2026, 1:34:53 AM
1class Solution {
2    public boolean checkString(String s) {
3        int x1 = 1000 , x2 = -1;
4        for(int i = 0 ; i < s.length(); i++)
5            if(s.charAt(i) == 'b') {
6                x1 = i;
7                break;
8            }
9        for(int i = s.length()-1 ; i >= 0; i--)
10            if(s.charAt(i) == 'a') {
11                x2 = i;
12                break;
13            }
14        return x1 > x2;
15    }
16}