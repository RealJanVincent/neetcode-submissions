class Solution {
public:
    void parRec(vector<string>& res, int n, int l, int r, string s) {
        if (l == n && r == n) {
            res.push_back(s);
        } else if (l == n) {
            s[l + r] = ')';
            parRec(res, n, l, r + 1, s);
        } else {
            if (r < l) {
                string newS = s;
                newS[l + r] = ')';
                parRec(res, n, l, r + 1, newS);
            }
            s[l + r] = '(';
            parRec(res, n, l + 1, r, s);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        parRec(res, n, 0, 0, string(n * 2, ' '));
        return res;
    }


};
