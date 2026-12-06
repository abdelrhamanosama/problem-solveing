// Last updated: 12/7/2026, 1:08:43 AM
1class Solution {
2public:
3    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
4        unordered_map<int, deque<int>> adjacencyMatrix;
5        unordered_map<int, int> inDegree, outDegree;
6
7        // Build the adjacency list and track in-degrees and out-degrees
8        for (const auto& pair : pairs) {
9            int start = pair[0], end = pair[1];
10            adjacencyMatrix[start].push_back(end);
11            outDegree[start]++;
12            inDegree[end]++;
13        }
14
15        vector<int> result;
16
17        // Helper lambda function for DFS traversal,
18        // you can make a seperate private function also
19        function<void(int)> visit = [&](int node) {
20            while (!adjacencyMatrix[node].empty()) {
21                int nextNode = adjacencyMatrix[node].front();
22                adjacencyMatrix[node].pop_front();
23                visit(nextNode);
24            }
25            result.push_back(node);
26        };
27
28        // Find the start node (outDegree == 1 + inDegree )
29        int startNode = -1;
30        for (const auto& entry : outDegree) {
31            int node = entry.first;
32            if (outDegree[node] == inDegree[node] + 1) {
33                startNode = node;
34                break;
35            }
36        }
37
38        // If no such node exists, start from the first pair's first element
39        if (startNode == -1) {
40            startNode = pairs[0][0];
41        }
42
43        // Start DFS traversal
44        visit(startNode);
45
46        // Reverse the result since DFS gives us the path in reverse
47        reverse(result.begin(), result.end());
48
49        // Construct the result pairs
50        vector<vector<int>> pairedResult;
51        for (int i = 1; i < result.size(); ++i) {
52            pairedResult.push_back({result[i - 1], result[i]});
53        }
54
55        return pairedResult;
56    }
57};