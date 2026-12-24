class Twitter {
private:

    struct Tweet {
        int id;
        int time;
    };

    int timestamp = 0;

    // user -> list of tweets
    unordered_map<int, vector<Tweet>> tweets;

    // follower -> set of followees
    unordered_map<int, unordered_set<int>> followMap;

public:

    Twitter() {}

    void postTweet(int userId, int tweetId) {

        followMap[userId].insert(userId);

        tweets[userId].push_back({tweetId, timestamp++});
    }

    void follow(int followerId, int followeeId) {

        followMap[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {

        if (followerId == followeeId) return;

        followMap[followerId].erase(followeeId);
    }

    vector<int> getNewsFeed(int userId) {

        // {timestamp, userId, index}
        priority_queue<tuple<int,int,int>> pq;

        // Add the latest tweet of every followed user
        for (int followee : followMap[userId]) {

            if (tweets[followee].empty()) continue;

            int index = tweets[followee].size() - 1;

            int time = tweets[followee][index].time;

            pq.push({time, followee, index});
        }

        vector<int> feed;

        // Get at most 10 newest tweets
        while (!pq.empty() && feed.size() < 10) {

            auto [time, user, index] = pq.top();
            pq.pop();

            feed.push_back(tweets[user][index].id);

            // Add the previous tweet from this user
            if (index > 0) {

                int prevIndex = index - 1;

                int prevTime = tweets[user][prevIndex].time;

                pq.push({prevTime, user, prevIndex});
            }
        }

        return feed;
    }
};