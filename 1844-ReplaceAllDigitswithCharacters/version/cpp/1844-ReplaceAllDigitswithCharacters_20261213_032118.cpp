// Last updated: 12/13/2026, 3:21:18 AM
1class Solution {
2public:
3    string replaceDigits(string s) {
4        string res = "";
5        for(int i = 0; i< s.size(); i++){
6            if(i%2){
7                res += (s[i-1]+(s[i]-'0'));
8            }
9            else {
10                res += s[i];
11            }
12        }    
13        return res;
14    }
15    
16};