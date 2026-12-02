class Solution {
public:
    bool isPol(string& s, int i, int j) {
        if (i >= j) return true;
        return s[i] == s[j] && isPol(s, i + 1, j - 1);
}
    void recPart(string s, int i, vector<vector<list<string>>>& res) {
        for (int j = i; j < s.size(); j++) {
            if (isPol(s, i, j)) {
                string suf = s.substr(i, j - i + 1);
                for (list<string> l : res[j + 1]) {
                    l.push_front(suf);
                    res[i].push_back(l);
                }
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<list<string>>> acc(s.size() + 1);
        acc[s.size()] = {list<string>{}};

        for (int i = s.size() - 1; i >= 0; i--) {
            recPart(s, i, acc);
        }

        vector<vector<string>> res;
        for (list<string>& l : acc[0]) {
            res.push_back(vector<string>(l.begin(), l.end()));
        }
        return res;
    }
};
