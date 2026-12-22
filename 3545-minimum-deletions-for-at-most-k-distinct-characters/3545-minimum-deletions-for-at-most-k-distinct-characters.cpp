class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(char ch : s) mp[ch]++;

        if(mp.size() <= k) return 0;

        priority_queue<pair<int,char>,
               vector<pair<int,char>>,
               greater<pair<int,char>>> pq;

        int ans = 0;

        for(auto it : mp) {
            pq.push({it.second, it.first});
        }

        while(pq.size() > k) {
            ans += pq.top().first;
            pq.pop();
        }

        return ans;
    }
};