// Last updated: 12/5/2026, 4:23:16 PM
1import java.util.Stack;
2
3class Solution {
4    public String resultingString(String s) {
5        Stack<Character> st = new Stack<>();
6        for(int i = 0 ; i < s.length(); i++){
7            if(st.empty()){
8                st.push(s.charAt(i));
9            }
10            else {
11                Character a = s.charAt(i);
12                Character b = st.peek();
13                if(a+1 == b || b+1 == a || (a=='a' && b=='z' || a=='z' && b=='a')){
14                    st.pop();
15                }
16                else {
17                    st.push(a);
18                }
19            }
20        }
21        StringBuilder sb = new StringBuilder("");
22        while(!st.empty()) {
23            sb.append(st.pop());
24        }
25        return sb.reverse().toString();
26    }
27}