class Solution {
public:
    int idx(char c) {
        return c - 'A';
    }

    int characterReplacement(string s, int k) {
        int n = s.size();
        int l = 0, r = 0;
        vector<int> f(26, 0);

        int ans = 0;
        while(r < n) {
            int i = idx(s[r]);
            f[i]++;

            // If invalid, make valid
            int m = *max_element(f.begin(), f.end());
            while(r - l + 1 > m + k) {
                // shrink
                i = idx(s[l]);
                f[i]--;

                l++;

                m = *max_element(f.begin(), f.end());
            }

            // here its valid
            ans = max(ans, r - l + 1);
            r++;
        }

        return ans;
    }
};
