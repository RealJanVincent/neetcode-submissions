class Solution {
public:
    vector<int> partitionLabels(string s) {
        // for index i we need to store rset of letters
        // that arer in cur substering and are after the i,
        // if letter i is not after then remove it from set,
        // if set is empty define it as a new substring
        unordered_set<char> st;
        int l = 0;
        vector<int> res;
        for (int r = 0; r < s.size(); r++) {
            if (!isRepeats(s, r)) {
                st.erase(s[r]);
                if (st.empty()) {
                    res.push_back(r - l + 1);
                    l = r + 1;
                }
            } else {
                st.insert(s[r]);
            }
        }
        return res;
    }
    bool isRepeats(string& s, int i) {
        for (int j = i + 1; j < s.size(); j++) {
            if (s[j] == s[i]) {
                return true;
            }
        }
        return false;
    }
};
