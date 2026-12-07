// Last updated: 12/7/2026, 8:17:42 PM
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
14    int minimumBuckets(string hamsters) {
15        int n = hamsters.size();
16        for(int i = 0 ; i < n; i++){
17            if(hamsters[i] == 'H'){
18                if(!(i - 1 >= 0 && hamsters[i-1] == '.' || i+1<n && hamsters[i+1] == '.')){
19                    return -1;
20                }
21            }
22        }
23
24        int cnt = 0;
25        for(int i = 0 ; i < n; i++){
26            if(hamsters[i] == 'H'){
27                if (i+1<n&&hamsters[i+1] == 'B' || i-1>=0 && hamsters[i-1] == 'B') continue;
28                if(i+1<n && hamsters[i+1] == '.')
29                    hamsters[i+1] = 'B';
30                else if(i-1>= 0 && hamsters[i-1] == '.')
31                    hamsters[i-1] = 'B';
32            }
33        }
34        for(auto x: hamsters) cnt+=(x == 'B');
35        return cnt;
36    }
37    
38};