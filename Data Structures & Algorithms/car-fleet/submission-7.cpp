class Solution {
public:
    int carFleet(int target, vector<int>& pos, vector<int>& sp) {
        int n = pos.size();
        vector<vector<double>> t;

        for(int i=0; i<n; i++) {
            t.push_back({pos[i]*1.0, (target - pos[i]) * 1.0 / sp[i]});
        }

        sort(t.begin(), t.end());

        int fleets = 1;
        double max_time = t[n-1][1];

        for(int i=n-2; i>=0; i--) {
            double curr_time = t[i][1];

            if(curr_time > max_time) {
                fleets++;
                max_time = curr_time;
            }
        }

        return fleets;


    }
};
