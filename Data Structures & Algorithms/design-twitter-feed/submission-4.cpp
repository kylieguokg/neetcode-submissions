class Twitter {
   private:
    struct Post {
        int tweetId;
        int time;
    };

    struct SortPost {
        bool operator()(const Post& a, const Post& b) const {
            return a.time > b.time;  // higher time = higher priority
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
        Post post = { tweetId, tweetTime };
        tweetTime++;
        userPosts[userId].push_back(post);
     }

    vector<int> getNewsFeed(int userId) {
        priority_queue<Post, vector<Post>, SortPost> newsFeed;

        for (Post post : userPosts[userId]){
            if (newsFeed.size() < NEWS_FEED_SIZE){
                newsFeed.push(post);
            } else if (post.time > newsFeed.top().time){
                newsFeed.pop();
                newsFeed.push(post);
            }
        }

        for (int followee : followees[userId]){
            for (Post post : userPosts[followee]){
                if (newsFeed.size() < NEWS_FEED_SIZE){
                    newsFeed.push(post);
                } else if (post.time > newsFeed.top().time){
                    newsFeed.pop();
                    newsFeed.push(post);
                }
            }
        }

        vector<int> result;
        while (!newsFeed.empty()){
            result.insert(result.begin(), newsFeed.top().tweetId);
            newsFeed.pop();
        }
        return result;
    }

    void follow(int followerId, int followeeId) {
        followees[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        followees[followerId].erase(followeeId);
    }
};
