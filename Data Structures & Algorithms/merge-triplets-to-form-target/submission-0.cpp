class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
    bool found = false;
    for(vector<int>& t : triplets) {
        if (t[0] <= target[0] && t[1] <= target[1] && t[2] <= target[2]) {
            found = true;
            break;
        }
    }
    if (!found) {
        return false;
    } else {
        found = false;
    }
    for(vector<int>& t : triplets) {
        if (t[0] == target[0] && t[1] <= target[1] && t[2] <= target[2]) {
            found = true;
        }
    }
    if (!found) {
        return false;
    } else {
        found = false;
    }
    for(vector<int>& t : triplets) {
        if (t[0] <= target[0] && t[1] == target[1] && t[2] <= target[2]) {
            found = true;
        }
    }
    if (!found) {
        return false;
    } else {
        found = false;
    }
    for(vector<int>& t : triplets) {
        if (t[0] <= target[0] && t[1] <= target[1] && t[2] == target[2]) {
            found = true;
        }
    }
    return found;
}
};
