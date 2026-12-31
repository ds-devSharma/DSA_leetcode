class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        const int MOD = 1e9 + 7;

        int n = nums.size();
        int maxi = *max_element(nums.begin(), nums.end());

        vector<long long> prev(maxi + 2, 0);
        vector<long long> curr(maxi + 2, 0);

        // Base case
        for (int x = 1; x <= nums[0]; x++) {
            prev[x] = 1;
        }

        // DP transitions
        for (int i = 1; i < n; i++) {

            fill(curr.begin(), curr.end(), 0);

            for (int x = 1; x <= nums[i]; x++) {

                curr[x] = (
                    prev[x - 1] +
                    prev[x] +
                    prev[x + 1]
                ) % MOD;
            }

            prev = curr;
        }

        // Calculate final answer
        long long ans = 0;

        for (int x = 1; x <= nums[n - 1]; x++) {
            ans = (ans + prev[x]) % MOD;
        }

        return ans;
    }
};