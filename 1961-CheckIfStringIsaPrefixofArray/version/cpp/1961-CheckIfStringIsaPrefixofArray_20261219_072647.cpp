// Last updated: 12/19/2026, 7:26:47 AM
1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4        string res = "";
5        for(auto x:words){
6            res+=x;
7            if(s == res) return true;
8        }   
9        return false;
10    }
11};