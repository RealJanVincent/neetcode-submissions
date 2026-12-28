class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals, int i) {
    if (i == 0) {
        return {intervals[0]};
    } else {
        vector<vector<int>> rec = merge(intervals, i - 1);
        if (rec[rec.size() - 1][1] < intervals[i][0]) {
            rec.push_back(intervals[i]);
        } else {
            vector<int> last = {rec[rec.size() - 1][0], max(rec[rec.size() - 1][1], intervals[i][1])};
            rec.pop_back();
            rec.push_back(last);
        }
        return rec;
    }
}

vector<vector<int>> merge(vector<vector<int>>& intervals) {
    sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {return a[0] < b[0];});
    return merge(intervals, intervals.size() - 1);
}

};
