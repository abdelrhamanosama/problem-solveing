// Last updated: 12/7/2026, 11:46:52 PM
1class Solution {
2    public int minimumAverageDifference(int[] nums) {
3        long sum1 = 0,sum2 = 0;
4        for(var x:nums) sum1+=x;
5        long idx = 0 , mn = 100000;
6        for(int i = 0 ; i < nums.length;++i){
7            sum2+=nums[i];
8            sum1-=nums[i];
9            long ans = 0;
10            if(i != nums.length-1) 
11                ans = Math.abs(sum2/(i+1) - sum1/(nums.length-i-1));
12            else 
13                ans = sum2/(i+1); 
14            if(mn > ans){
15                mn = ans;
16                idx = i;
17            }
18        }
19        return (int)idx;
20    }
21}