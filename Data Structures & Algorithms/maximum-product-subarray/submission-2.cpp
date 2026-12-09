class Solution {
public:
    int maxSub(vector<int>& run) {
        int res = 1;
        int nOfNeg = 0;
        for (int n : run) {
            if (n < 0) {
                nOfNeg++;
            }
        }
        if (nOfNeg % 2 == 0) {
            for (int n : run) {
                res *= n;
            }
            return res;
        } else {
            if (run.size() == 1) {
                return run[0];
            }
            // Find first and last index of next
            int f = -1;
            int l = -1;
            for (int i = 0; i < run.size(); i++) {
                if (run[i] < 0) {
                    f = i;
                    break;
                }
            }
            for (int i = run.size() - 1; i >=0; i--) {
                if (run[i] < 0) {
                    l = i;
                    break;
                }
            }
            for (int i = 0; i < l; i++) {
                res *= run[i];
            }
            int res2 = 1;
            for (int i = run.size() - 1; i > f; i--) {
                res2 *= run[i];
            }
            return max(res, res2);
        }
    }
    int maxProduct(vector<int>& nums) {
            vector<vector<int>> runs;
            vector<int> run;
            int res = INT_MIN;
            for(int n : nums) {
                if (n != 0) {
                    run.push_back(n);
                } else {
                    if (run.size() != 0) {
                        runs.push_back(run);
                    }
                    run = vector<int>();
                    res = 0;
                }
            }
            if (run.size() != 0) {
                runs.push_back(run);
            }
            for (vector<int>& r : runs) {
                res = max(res, maxSub(r));
            }
            return res;
    }
};
