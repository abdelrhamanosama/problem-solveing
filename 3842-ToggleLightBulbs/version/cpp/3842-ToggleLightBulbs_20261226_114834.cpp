// Last updated: 12/26/2026, 11:48:34 AM
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        map<int,int> mp;
5        int i = 0;
6        for(auto x:bulbs){
7            if(mp.find(x) == mp.end()){
8                mp[x] = i;
9            }
10            else {
11                mp.erase(x);
12            }
13
14            i++;
15        }
16        vector<int> a(bulbs.size());
17        for(auto x: mp)
18            a[x.second] = x.first;
19        vector<int> ans;
20        for(auto x:a) 
21            if(x > 0)
22                ans.push_back(x);
23        sort(ans.begin() , ans.end());
24        return ans;
25    }
26};