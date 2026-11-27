class Solution {
public:

    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), 
            [](const vector<int>& a, const vector<int>& b) {
                return a[0] < b[0];
            }
        );
        vector<int> acc(intervals.size() + 1, 0);
        for (int i = intervals.size() - 2; i >= 0; i--) {
            int without = acc[i + 1] + 1;
            int newStart = i + 1;
            while (newStart < intervals.size() && intervals[i][1] > intervals[newStart][0]) {
                newStart++;
            }
            int deleted = newStart - i - 1;
            int with = acc[newStart] + deleted;
            int solution = with < without ? with : without;
            acc[i] = solution;
        }
        return acc[0];
    }
};
