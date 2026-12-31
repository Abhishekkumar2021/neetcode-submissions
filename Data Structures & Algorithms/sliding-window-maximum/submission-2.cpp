class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        deque<pair<int, int>> dq; // {idx, value}

        // priority_queue<pair<int, int>> q;
        // for(int i=0; i<k; i++) q.push({nums[i], i});

        vector<int> ans;
        // ans.push_back(q.top().first);

        // for(int i=k; i<n; i++) {
        //     int l = i - k;

        //     // first insert
        //     q.push({nums[i], i});

        //     while( !q.empty() && q.top().second <= l) q.pop();

        //     ans.push_back(q.top().first);
        // }

        // return ans;

        for(int i=0; i<k; i++) {
            // before inserting element, remove all elements thoseΩ are less than than the current element
            while(!dq.empty() && dq.back().second <= nums[i]) dq.pop_back();

            dq.push_back({i, nums[i]});
        }


        ans.push_back(dq.front().second);

        for(int i=k; i<n; i++) {
            int l = i - k;

            while(!dq.empty() && dq.back().second <= nums[i]) dq.pop_back();
            dq.push_back({i, nums[i]});

            // check if leftmost element is out of window
            if(dq.front().first <= l) dq.pop_front();

            ans.push_back(dq.front().second);
        }



        return ans;

    }
};
