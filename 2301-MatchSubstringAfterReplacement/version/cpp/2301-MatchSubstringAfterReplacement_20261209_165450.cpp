// Last updated: 12/9/2026, 4:54:50 PM
1/* صلِّ على النبي */
2#include <bits/stdc++.h>
3
4#include <ext/pb_ds/assoc_container.hpp>
5using namespace __gnu_pbds;
6using namespace std;
7#define ll long long
8#define sz(s) (int)(s).size()
9#define all(s) s.begin(), s.end()
10
11
12class Solution {
13public:
14    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
15        map<char,set<char>> mp;
16        for(int i = 0 ; i < mappings.size(); i++){
17            char ch = mappings[i][0];
18            char exch = mappings[i][1];
19            mp[ch].insert(exch);
20        }
21        bool flag = false;
22        for(int i = 0 ; i < s.size(); i++){
23            int j = 0;
24            int x  = i;
25            for(; j < sub.size(); j++){
26                if(!(sub[j] == s[x] || mp[sub[j]].find(s[x])!=mp[sub[j]].end())){
27                    break;
28                }
29                x++;
30            }
31            if(j == sub.size()) return true;
32        }      
33        return flag;
34    }
35};