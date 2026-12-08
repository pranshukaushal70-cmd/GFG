class Solution {
public:
    int maximumPoints(vector<vector<int>>& arr) {
        int n = arr.size();
        vector<int> prev(3);

        prev[0] = arr[0][0];
        prev[1] = arr[0][1];
        prev[2] = arr[0][2];

        for(int day = 1; day < n; day++) {
            vector<int> curr(3);

            curr[0] = arr[day][0] + max(prev[1], prev[2]);
            curr[1] = arr[day][1] + max(prev[0], prev[2]);
            curr[2] = arr[day][2] + max(prev[0], prev[1]);

            prev = curr;
        }

        return max({prev[0], prev[1], prev[2]});
    }
};
