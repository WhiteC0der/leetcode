class Solution {
public:
    long long appealSum(string s) {
        unordered_map<char, vector<int>> mpp;
        long long ans = 0;
        int n = s.length();

        for(int i = 0; i < n; i++) {
            mpp[s[i]].push_back(i);
        }

        for(auto &[ch, val] : mpp) {
            int prev = -1;

            for(int i = 0; i < val.size(); i++) {
                int p = val[i];

                ans += 1LL * (p - prev) * (n - p);

                prev = p;
            }
        }

        return ans;
    }
};