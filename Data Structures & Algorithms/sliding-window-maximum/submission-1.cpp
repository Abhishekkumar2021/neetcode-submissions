class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<pair<int, int>> q;
        for(int i=0; i<k; i++) q.push({nums[i], i});

        vector<int> ans;
        ans.push_back(q.top().first);

        for(int i=k; i<n; i++) {
            int l = i - k;

            // first insert
            q.push({nums[i], i});

            while( !q.empty() && q.top().second <= l) q.pop();

            ans.push_back(q.top().first);
        }

        return ans;
    }
};
