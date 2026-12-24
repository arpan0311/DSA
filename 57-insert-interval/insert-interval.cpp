class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals,
                               vector<int>& newInterval) {
        int i = 0;
        vector<vector<int>> answer;
        bool check = false;

        while (i < intervals.size()) {
            int start = intervals[i][0];
            int end = intervals[i][1];
            int j = i + 1;

            if (!check && start <= newInterval[1] &&
                newInterval[0] <= end) {
                start = min(start, newInterval[0]);
                end = max(end, newInterval[1]);

                while (j < intervals.size() && end >= intervals[j][0]) {
                    end = max(end, intervals[j][1]);
                    j++;
                }

                check = true;
            } else if (!check && newInterval[1] < start) {
                answer.push_back(newInterval);
                check = true;
            }

            answer.push_back({start, end});
            i = j;
        }

        if (!check) {
            answer.push_back(newInterval);
        }

        return answer;
    }
};