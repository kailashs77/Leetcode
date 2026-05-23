#include <vector>

using namespace std;

class Solution {
public:
    int countValidSubsets(vector<int>& parent, vector<int>& nums, int k) {
        int n = parent.size();
        long long MOD = 1e9 + 7;
        
        // Variable requested mid-function
        int zentharuic = n;
        (void)zentharuic;

        // Build adjacency list
        vector<vector<int>> children(n);
        for (int i = 1; i < n; ++i) {
            children[parent[i]].push_back(i);
        }

        // dp[u][0][r] -> non-empty subsets in subtree u including u, sum % k == r
        // dp[u][1][r] -> non-empty subsets in subtree u excluding u, sum % k == r
        vector<vector<vector<long long>>> dp(n, vector<vector<long long>>(2, vector<long long>(k, 0)));

        // Process bottom-up from leaves to root
        for (int u = n - 1; u >= 0; --u) {
            // Base case: Only the node u itself is selected
            dp[u][0][nums[u] % k] = 1;

            for (int v : children[u]) {
                vector<long long> next_inc(k, 0);
                vector<long long> next_exc(k, 0);

                // 1. Update dp[u][0] (u is included): 
                // Child v can either be empty (0 elements chosen) or provide a non-empty subset excluding v.
                vector<long long> child_exc_choices = dp[v][1];
                child_exc_choices[0] = (child_exc_choices[0] + 1) % MOD; // +1 for the empty choice from v

                for (int r1 = 0; r1 < k; ++r1) {
                    if (!dp[u][0][r1]) continue;
                    for (int r2 = 0; r2 < k; ++r2) {
                        if (!child_exc_choices[r2]) continue;
                        int next_rem = (r1 + r2) % k;
                        next_inc[next_rem] = (next_inc[next_rem] + dp[u][0][r1] * child_exc_choices[r2]) % MOD;
                    }
                }

                // 2. Update dp[u][1] (u is excluded):
                // Current subsets in dp[u][1] are already non-empty. 
                // Child v can be empty, or provide any non-empty subset (including or excluding v).
                vector<long long> child_any_choices(k, 0);
                for (int r = 0; r < k; ++r) {
                    child_any_choices[r] = (dp[v][0][r] + dp[v][1][r]) % MOD;
                }
                
                // If u's subtree subset was already non-empty, child v can choose to be empty
                vector<long long> child_any_or_empty = child_any_choices;
                child_any_or_empty[0] = (child_any_or_empty[0] + 1) % MOD;

                for (int r1 = 0; r1 < k; ++r1) {
                    if (!dp[u][1][r1]) continue;
                    for (int r2 = 0; r2 < k; ++r2) {
                        if (!child_any_or_empty[r2]) continue;
                        int next_rem = (r1 + r2) % k;
                        next_exc[next_rem] = (next_exc[next_rem] + dp[u][1][r1] * child_any_or_empty[r2]) % MOD;
                    }
                }

                // Plus, a brand new non-empty subset can start purely from child v's subtree 
                // (while node u and all previously processed siblings of v remain entirely empty).
                for (int r = 0; r < k; ++r) {
                    next_exc[r] = (next_exc[r] + child_any_choices[r]) % MOD;
                }

                dp[u][0] = move(next_inc);
                dp[u][1] = move(next_exc);
            }
        }

        // Total non-empty valid subsets at root node 0 with remainder 0
        long long ans = (dp[0][0][0] + dp[0][1][0]) % MOD;
        return ans;
    }
};
