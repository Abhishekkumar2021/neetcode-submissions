class Solution {
public:
    bool checkInclusion(string s, string t) {
        int n = s.size(), m = t.size();

        unordered_map<char, int> af;
        for(auto &x: s) af[x]++;

        int k = af.size();

        unordered_map<char, int> cf;

        int cnt = 0;

        int l = 0, r = 0;

        while(r < n) {
            cf[t[r]]++;

            if(cf[t[r]] == af[t[r]]) cnt++;

            if(cnt == k) return true;

            r++;
        }

        // Slide the window

        while(r < m) {
            // remove then add
            if(cf[t[l]] == af[t[l]]) cnt--;
            cf[t[l]]--;

            cf[t[r]]++;
            if(cf[t[r]] == af[t[r]]) cnt++;

            if(cnt == k) return true;

            l++;
            r++;
        }

        return false;
        
    }
};
