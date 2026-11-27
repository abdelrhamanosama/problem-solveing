// Last updated: 11/27/2026, 5:02:21 PM
1
2import java.util.Arrays;
3
4class Solution {
5    int[][] items;
6    int[] gain;
7    int[][][] mem;
8
9    int n;
10
11    int dp(int i, int bud, int taken) {
12        if (i == n)
13            return 0;
14
15        if (mem[i][bud][taken] != -1)
16            return mem[i][bud][taken];
17
18        // Option 1: Skip current item type.
19        int leave = dp(i + 1, bud, 0);
20
21        // Option 2: Buy current item.
22        int take = 0;
23
24        int price = items[i][1];
25
26        if (bud >= price) {
27            if (taken == 0) {
28                // First purchase: purchased copy + free copies.
29                take = gain[i] + dp(i, bud - price, 1);
30            } else {
31                // Additional purchase: only one copy.
32                take = 1 + dp(i, bud - price, 1);
33            }
34        }
35
36        return mem[i][bud][taken] = Math.max(take, leave);
37    }
38
39    public int maximumSaleItems(int[][] items, int budget) {
40        this.items = items;
41        n = items.length;
42
43        gain = new int[n];
44
45        // Precompute the first-purchase reward.
46        for (int i = 0; i < n; i++) {
47            int factor = items[i][0];
48
49            for (int j = 0; j < n; j++) {
50                if (items[j][0] % factor == 0)
51                    gain[i]++;
52            }
53        }
54
55        mem = new int[n][budget + 1][2];
56
57        for (int[][] arr : mem) {
58            for (int[] row : arr) {
59                Arrays.fill(row, -1);
60            }
61        }
62
63        return dp(0, budget, 0);
64    }
65}
66