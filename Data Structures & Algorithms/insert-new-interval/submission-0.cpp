class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int in;
        int out;
        for (in = 0; in < intervals.size() && intervals[in][1] < newInterval[0]; in++) {
        }
        if (in >= intervals.size()) {
            intervals.push_back(newInterval);
            return intervals;
        }
        // in points to intereval such that it finishes after new begins.

        int start = min(intervals[in][0], newInterval[0]);
        for (out = intervals.size() - 1; out >= 0 && intervals[out][0] > newInterval[1]; out--) {
        }
        // out points to interval that starts before new finishes.
        if (out < 0) {
            intervals.insert(intervals.begin(), newInterval);
            return intervals;
        }
        int end = max(intervals[out][1], newInterval[1]);
        vector<vector<int>> temp;
        auto it = intervals.begin();
        while (it != intervals.end() && (*it)[1] < start) {
            temp.push_back(*it);
            it++;
        }
        temp.push_back({start, end});
        while (it != intervals.end() && (*it)[1] <= end) {
            it++;
        }
        while (it != intervals.end()) {
            temp.push_back(*it);
            it++;
        }
        intervals = temp;
        return intervals;
    }
};
