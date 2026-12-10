// Last updated: 12/10/2026, 8:17:49 PM
1
2class Solution {
3public:
4    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
5        unordered_map<int, int> pos;
6
7        for (int i = 0; i < nums.size(); i++) {
8            pos[nums[i]] = i;
9        }
10
11        for (auto &op : operations) {
12            int oldVal = op[0];
13            int newVal = op[1];
14
15            int idx = pos[oldVal];
16
17            nums[idx] = newVal;
18
19            pos.erase(oldVal);
20            pos[newVal] = idx;
21        }
22
23        return nums;
24    }
25};
26