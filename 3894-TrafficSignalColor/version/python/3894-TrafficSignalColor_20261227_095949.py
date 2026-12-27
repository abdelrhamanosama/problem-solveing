# Last updated: 12/27/2026, 9:59:49 AM
1class Solution(object):
2    def trafficSignal(self, timer):
3        if timer == 0 :
4            return "Green"
5        elif timer == 30 :
6            return "Orange"
7        elif timer>30 and timer <= 90:
8            return "Red"
9        else:
10            return "Invalid"
11        