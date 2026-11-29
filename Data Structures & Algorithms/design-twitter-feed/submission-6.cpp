class Twitter {
   private:
    struct Post {
        int tweetId;
        int time;
    };

    struct SortPost {
        bool operator()(const Post& a, const Post& b) const {
            return a.time > b.time;  // lower = higher priority
        }
    };

    int tweetTime = 0;
    int NEWS_FEED_SIZE = 10;
    // maps user to the list of their followees
    unordered_map<int, unordered_set<int>> followees;
    // maps user to list of their posts
    unordered_map<int, vector<Post>> userPosts;

   public:
    Twitter() {}

    void postTweet(int userId, int tweetId) {
        Post post = {tweetId, tweetTime};
        tweetTime++;
        userPosts[userId].push_back(post);
    }

    vector<int> getNewsFeed(int userId) {
        // min heap - oldest post (lowest time) at top
        priority_queue<Post, vector<Post>, SortPost> newsFeed;

        auto addPosts = [&](int id) {
            const auto& posts = userPosts[id];

            for (int i = static_cast<int>(posts.size()) - 1; i >= 0; i--) {
                const Post& post = posts[i];
                if (newsFeed.size() < NEWS_FEED_SIZE) {
                    newsFeed.push(post);
                } else if (post.time > newsFeed.top().time) {
                    newsFeed.pop();
                    newsFeed.push(post);
                } else {
                    break;
                }
            }
        };

        addPosts(userId);
        for (int followee : followees[userId]) {
            addPosts(followee);
        }

        vector<int> result;
        while (!newsFeed.empty()) {
            result.push_back(newsFeed.top().tweetId);
            newsFeed.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }

    void follow(int followerId, int followeeId) {
        if (followerId != followeeId) {
            followees[followerId].insert(followeeId);
        }
    }

    void unfollow(int followerId, int followeeId) { followees[followerId].erase(followeeId); }
};
