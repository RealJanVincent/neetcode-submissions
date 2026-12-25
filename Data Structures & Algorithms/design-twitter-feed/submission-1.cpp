class Twitter {
private:
unordered_map<int, vector<int>> userToTweets;
unordered_map<int, unordered_set<int>> userToFollowees;
unordered_map<int, int> tweetToTime;
int c = 0;

public:
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        userToTweets[userId].push_back(tweetId);
        tweetToTime[tweetId] = c++;
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int> feed;
        for (int followee : userToFollowees[userId]) {
            vector<int>& tweets = userToTweets[followee];
            auto last10 = tweets.begin() + max(0, static_cast<int>(tweets.size()) - 10);
            feed.insert(feed.end(), last10, tweets.end());
        }
        vector<int>& myTweets = userToTweets[userId];
        auto last10 = myTweets.begin() + max(0, static_cast<int>(myTweets.size()) - 10); 
        feed.insert(feed.end(), last10, myTweets.end());
        sort(feed.begin(), feed.end(),
            [&](int t1, int t2) {return tweetToTime[t1] < tweetToTime[t2];});
        vector<int> res;
        last10 = feed.begin() + max(0, static_cast<int>(feed.size()) - 10);
        res.insert(res.end(), last10, feed.end());
        reverse(res.begin(), res.end());
        return res;
    }
    
    void follow(int followerId, int followeeId) {
        userToFollowees[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        userToFollowees[followerId].erase(followeeId);
    }
};
