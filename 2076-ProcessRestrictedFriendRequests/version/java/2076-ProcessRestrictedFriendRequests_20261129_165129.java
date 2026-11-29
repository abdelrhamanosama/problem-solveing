// Last updated: 11/29/2026, 4:51:29 PM
1import java.util.*;
2
3class Solution {
4
5    Map<Integer, List<Integer>> cantBeFriend = new HashMap<>();
6
7    class Dsu {
8        int[] parents;
9        Set<Integer>[] sons;
10
11        Dsu(int n) {
12            parents = new int[n + 1];
13            sons = new HashSet[n + 1];
14
15            for (int i = 0; i <= n; i++) {
16                parents[i] = i;
17                sons[i] = new HashSet<>();
18                sons[i].add(i);
19            }
20        }
21
22        int find(int u) {
23            if (u == parents[u]) return u;
24            return parents[u] = find(parents[u]);
25        }
26
27        boolean merge(int u, int v) {
28            int l1 = find(u);
29            int l2 = find(v);
30
31            if (l1 == l2) return true;
32
33            // Check whether merging violates a restriction.
34            for (int node : sons[l1]) {
35                List<Integer> restricted = cantBeFriend.get(node);
36
37                if (restricted == null) continue;
38
39                for (int x : restricted) {
40                    if (sons[l2].contains(x))
41                        return false;
42                }
43            }
44
45            // Union by size.
46            if (sons[l1].size() < sons[l2].size()) {
47                int temp = l1;
48                l1 = l2;
49                l2 = temp;
50            }
51
52            parents[l2] = l1;
53
54            sons[l1].addAll(sons[l2]);
55            sons[l2].clear();
56
57            return true;
58        }
59    }
60
61    public boolean[] friendRequests(
62        int n,
63        int[][] restrictions,
64        int[][] requests
65    ) {
66        for (int[] restriction : restrictions) {
67            int u = restriction[0];
68            int v = restriction[1];
69
70            cantBeFriend
71                .computeIfAbsent(u, k -> new ArrayList<>())
72                .add(v);
73
74            cantBeFriend
75                .computeIfAbsent(v, k -> new ArrayList<>())
76                .add(u);
77        }
78
79        Dsu dsu = new Dsu(n);
80        boolean[] ans = new boolean[requests.length];
81
82        for (int i = 0; i < requests.length; i++) {
83            int u = requests[i][0];
84            int v = requests[i][1];
85
86            ans[i] = dsu.merge(u, v);
87        }
88
89        return ans;
90    }
91}