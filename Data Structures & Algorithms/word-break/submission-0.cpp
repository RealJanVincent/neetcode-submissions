class Solution {
public:

bool wordBreak(string s, vector<string>& wordDict) {
    unordered_set<string> words;
    for (string word : wordDict) {
        words.insert(word);
    }
    vector<int> acc(s.size(), -1);
    return wordBreak(s, words, 0, acc);
}

bool wordBreak(string& s, unordered_set<string>& words, int i, vector<int>& acc) {
    if (i == s.size()) {
        return true;
    }
    if (acc[i] == -1) {
        string cur = "";
        for (int j = i; j < s.size(); j++) {
            cur += s[j];
            if (words.contains(cur)) {
                if (wordBreak(s, words, j + 1, acc)) {
                    acc[i] = 1;
                    return acc[i];
                }
            }
        }
        acc[i] = 0;
    }
    return acc[i];
}

};
