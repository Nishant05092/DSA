#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<vector<int>> ans;
    vector<int> path;

    void solve(int index, vector<int>& candidates, int target) {
        if (target == 0) {
            ans.push_back(path);
            return;
        }

        if (index == candidates.size() || target < 0) return;

        path.push_back(candidates[index]);
        solve(index, candidates, target - candidates[index]);
        path.pop_back();

        solve(index + 1, candidates, target);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        ans.clear();
        path.clear();
        solve(0, candidates, target);
        return ans;
    }
};