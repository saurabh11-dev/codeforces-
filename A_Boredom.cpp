#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int n;
    unordered_map<int, int> freq;
    unordered_map<int, int> firstIndex;
    vector<long long> dp;

    long long solve(int idx, vector<int>& nums) {
        if (idx >= n) return 0;

        if (dp[idx] != -1) return dp[idx];

        // Skip
        long long ans = solve(idx + 1, nums);

        // Take only at the first occurrence
        int original = nums[idx];

        if (firstIndex[original] == idx) {
            long long cost = 1LL * original * freq[original];

            int next = idx + freq[original];

            // Skip original + 1
            while (next < n && nums[next] == original + 1) {
                next++;
            }

            ans = max(ans, cost + solve(next, nums));
        }

        return dp[idx] = ans;
    }

    long long deleteAndEarn(vector<int>& nums) {
        n = nums.size();

        sort(nums.begin(), nums.end());

        freq.clear();
        firstIndex.clear();

        for (int i = 0; i < n; i++) {
            freq[nums[i]]++;

            if (firstIndex.find(nums[i]) == firstIndex.end()) {
                firstIndex[nums[i]] = i;
            }
        }

        dp.assign(n, -1);

        return solve(0, nums);
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    cout << sol.deleteAndEarn(nums) << '\n';

    return 0;
}