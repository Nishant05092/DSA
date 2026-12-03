#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int ans = 0;

        for (int x : st) {
            if (x != INT_MIN && st.count(x - 1)) continue;

            int current = x;
            int length = 1;

            while (current != INT_MAX && st.count(current + 1)) {
                current++;
                length++;
            }
            ans = max(ans, length);
        }
        return ans;
    }
};