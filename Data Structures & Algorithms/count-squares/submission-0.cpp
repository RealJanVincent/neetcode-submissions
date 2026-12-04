class CountSquares {
public:
    unordered_map<int, unordered_map<int, int>> x;
    CountSquares() {
        
    }
    
    void add(vector<int> point) {
        x[point[0]][point[1]]++;
    }
    
    int count(vector<int> point) {
        int count = 0;
        for (auto& y : x[point[0]]) {
            int top_y = y.first;
            int bot_y = point[1];
            if (top_y == bot_y) {
                continue;
            } else if (top_y < bot_y) {
                swap(top_y, bot_y);
            }

            int l = abs(y.first - point[1]);
            int c = y.second;
            // check left 
            c *= x[point[0] - l][top_y];
            c *= x[point[0] - l][bot_y];
            count += c;
            
            c = y.second;
            // check right
            c *= x[point[0] + l][top_y];
            c *= x[point[0] + l][bot_y];
            count += c;
        }
        return count;
    }
};
