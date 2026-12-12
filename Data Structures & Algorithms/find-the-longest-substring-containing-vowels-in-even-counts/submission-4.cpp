class Solution {
public:
    bool isVowel(char ch) {
        return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
    }

    int findTheLongestSubstring(string s) {
        int ans = 0, n = s.size();

        unordered_map<char, int> idx;
        idx['a'] = 0;
        idx['e'] = 1;
        idx['i'] = 2;
        idx['o'] = 3;
        idx['u'] = 4;

        // Which character is even and odd 
        string isEven = "11111";

        // isEven different combinatios position
        unordered_map<string, int> mp;

        mp[isEven] = -1;

        for(int i=0; i<n; i++) {
            if(isVowel(s[i])) {
                int j = idx[s[i]];

                if(isEven[j] == '0') isEven[j] = '1';
                else isEven[j] = '0'; 
            }


            if(mp.find(isEven) == mp.end()) mp[isEven] = i;
            else ans = max(ans, i - mp[isEven]);
        }

        return ans;
    }
};