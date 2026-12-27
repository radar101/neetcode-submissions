class Twitter {
    int time = 0;
    unordered_map<int, vector<pair<int,int>>> tweets; 
    unordered_map<int, unordered_set<int>> following;

public:
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<tuple<int,int,int>> pq;

        auto addLatest = [&](int id) {
            auto it = tweets.find(id);
            if (it == tweets.end() || it->second.empty()) return;
            int idx = it->second.size() - 1;
            pq.push({it->second[idx].first, id, idx});
        };

        addLatest(userId);
        for (int id : following[userId]) addLatest(id);

        vector<int> feed;
        while (!pq.empty() && feed.size() < 10) {
            auto [t, id, idx] = pq.top();
            pq.pop();
            feed.push_back(tweets[id][idx].second);
            if (idx > 0)
                pq.push({tweets[id][idx - 1].first, id, idx - 1});
        }
        return feed;
    }

    void follow(int followerId, int followeeId) {
        if (followerId != followeeId)   
            following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};