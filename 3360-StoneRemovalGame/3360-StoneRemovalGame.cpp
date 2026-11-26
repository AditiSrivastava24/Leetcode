// Last updated: 11/26/2026, 9:04:16 PM
1class Solution {
2public:
3    bool canAliceWin(int n) {
4        int stonesToRemove = 10;
5        int turns = 0;
6
7        while (n >= stonesToRemove) {
8            n -= stonesToRemove;
9            stonesToRemove--;
10            turns++;
11        }
12
13        // Alice wins if an odd number of turns were completed
14        return turns % 2 == 1;
15    }
16};
17