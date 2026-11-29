class Solution {
public:
    int isInterRec(string& s1, string& s2, string& s3, int i1, int i2, vector<vector<int>>& acc) {
        if (i1 >= s1.size() && i2 >= s2.size()) {
            return 1;
        } else if (i2 >= s2.size()) {
            int end1 = i1;
            int iInS3 = i1 + i2;
            while (end1 < s1.size() && s1[end1] == s3[iInS3]) {
                int rec = isInterRec(s1, s2, s3, end1 + 1, i2, acc);
                if (rec > 0) {
                    acc[i1][i2] = 1;
                    return 1;
                } else {
                    end1++;
                }
                iInS3++;
            }
            acc[i1][i2] = 0;
            return 0;
        } else if (i1 >= s1.size()) {
            int end2 = i2;
            int iInS3 = i1 + i2;
            while (end2 < s2.size() && s2[end2] == s3[iInS3]) {
                int rec = isInterRec(s1, s2, s3, i1, end2 + 1, acc);
                if (rec > 0) {
                    acc[i1][i2] = 1;
                    return 1;
                } else {
                    end2++;
                }
                iInS3++;
            }
            acc[i1][i2] = 0;
            return 0;
        } else {
            if (acc[i1][i2] != -1) {
                return acc[i1][i2];
            } else {
                int end1 = i1;
                int iInS3 = i1 + i2;
                while (end1 < s1.size() && s1[end1] == s3[iInS3]) {
                    int rec = isInterRec(s1, s2, s3, end1 + 1, i2, acc);
                    if (rec > 0) {
                        acc[i1][i2] = 1;
                        return 1;
                    } else {
                        end1++;
                    }
                    iInS3++;
                }
                int end2 = i2;
                iInS3 = i1 + i2;
                while (end2 < s2.size() && s2[end2] == s3[iInS3]) {
                    int rec = isInterRec(s1, s2, s3, i1, end2 + 1, acc);
                    if (rec > 0) {
                        acc[i1][i2] = 1;
                        return 1;
                    } else {
                        end2++;
                    }
                    iInS3++;
                }
                acc[i1][i2] = 0;
                return 0;
            }
        }
    }
    bool isInterleave(string s1, string s2, string s3) {
        if (s1.size() + s2.size() != s3.size()) {
            return false;
        }
        vector<vector<int>> acc(s1.size() + 1, vector<int>(s2.size() + 1, -1));
        acc[s1.size()][s2.size()] = 1;
        return isInterRec(s1, s2, s3, 0, 0, acc) > 0;
    }
};
