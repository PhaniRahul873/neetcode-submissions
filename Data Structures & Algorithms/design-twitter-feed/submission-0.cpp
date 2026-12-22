class Twitter {
public:
    unordered_map<int,vector<pair<int,int>>> tweets;
    unordered_map<int,unordered_set<int>> following;
    long long time=0;
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        time++;
        tweets[userId].push_back({time,tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int,int>> pq;

        for (auto it:tweets[userId]){
            pq.push(it);
        }

        for (auto it:following[userId]){
            for (auto tweet:tweets[it]){
                pq.push(tweet);
            }
        }

        int count=0;
        vector<int> res;
        while (!pq.empty()){
            res.push_back(pq.top().second);
            pq.pop();
            count++;
            if (count==10){
                break;
            }
        }

        return res;
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};
