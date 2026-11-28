// Last updated: 11/28/2026, 6:28:52 PM
1class Solution {
2    public int maximumSaleItems(int[][] items, int budget) {
3        int n = items.length;
4        int[] cnt = new int[n + 1];
5        for (int[] it : items) cnt[it[0]]++;
6        int[] mult = new int[n + 1];
7        for (int f = 1; f <= n; f++) {
8            for (int m = f; m <= n; m += f) mult[f] += cnt[m];
9        }
10        int minP = Integer.MAX_VALUE;
11        List<int[]> cand = new ArrayList<>();
12        for (int[] it : items) {
13            int f = it[0], p = it[1];
14            minP = Math.min(minP, p);
15            int g = mult[f] - 1;
16            if (g > 0) cand.add(new int[]{p, g});
17        }
18        cand.sort((a, b) -> Integer.compare(a[0], b[0]));
19        long spent = 0, total = 0, B = budget;
20        for (int[] c : cand) {
21            int p = c[0], g = c[1];
22            if (p > 2L * minP) break;
23            long can = Math.min((long)g, (B - spent) / p);
24            total += can * 2;
25            spent += can * p;
26        }
27        total += (B - spent) / minP;
28        return (int)total;
29    }
30}