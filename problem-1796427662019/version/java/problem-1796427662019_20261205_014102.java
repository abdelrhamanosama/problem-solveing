// Last updated: 12/5/2026, 1:41:02 AM
1
2class Solution {
3
4    private int gcd(int a, int b) {
5        while (b != 0) {
6            int t = a % b;
7            a = b;
8            b = t;
9        }
10        return a;
11    }
12
13    public int maxLength(int[] nums) {
14        int n = nums.length;
15        int ans = 0;
16
17        for (int i = 0; i < n; i++) {
18            long prod = 1;
19            long lcm = 1;
20            int g = 0;
21
22            for (int j = i; j < n; j++) {
23                int x = nums[j];
24
25                prod *= x;
26                g = gcd(g, x);
27                lcm = lcm / gcd((int) lcm, x) * x;
28
29                if (prod == lcm * g) {
30                    ans = Math.max(ans, j - i + 1);
31                }
32            }
33        }
34
35        return ans;
36    }
37}
38