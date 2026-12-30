class Solution {
public:
    int max_area(vector<int> &h) {
        int n = h.size();
        vector<int> ns(n), ps(n);

        // finding next smaller
        stack<int> s;

        for(int i=n-1; i>=0; i--) {
            // removing all elements >= current one
            while(!s.empty() && h[s.top()] >= h[i]) s.pop();

            if(s.empty()) ns[i] = n;
            else ns[i] = s.top();

            s.push(i);
        }

        while(!s.empty()) s.pop();

        for(int i=0; i<n; i++) {
            // removing all elements >= current one
            while(!s.empty() && h[s.top()] >= h[i]) s.pop();

            if(s.empty()) ps[i] = -1;
            else ps[i] = s.top();

            s.push(i);
        }

        // for(auto &x: ns) cout << x << " ";
        // cout << endl;
        // for(auto &x: ps) cout << x << " ";
        // cout << endl;


        int ans = 0;

        for(int i=0; i<n; i++) {
            int w = ns[i] - ps[i] - 1;
            ans = max(ans, w*h[i]);
        }

        return ans;
    }

    int maximalRectangle(vector<vector<char>>& mat) {
        int n = mat.size(), m = mat[0].size();

        vector<int> height(m, 0);

        int ans = 0;

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(i == 0) {
                    height[j] = mat[i][j] - '0';
                } else if(mat[i][j] == '0') {
                    height[j] = 0;
                }
                else {
                    height[j] += 1;
                }
            }

            // for(auto &h: height) cout << h << " ";
            // cout << endl;

            // cout << max_area(height) << endl;


            // We have a histogram with us.
            ans = max(ans, max_area(height));
        }

        return ans;
    }
};
