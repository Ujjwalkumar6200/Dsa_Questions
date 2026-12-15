
class SmallestInfiniteSet {
public:
    priority_queue<int, vector<int>, greater<int>> pq;
    unordered_set<int> st;
    int next = 1;

    SmallestInfiniteSet() {}

    int popSmallest() {
        if(!pq.empty()) {
            int first = pq.top();
            pq.pop();
            st.erase(first);
            return first;
        }

        return next++;
    }

    void addBack(int num) {
        if(num < next && !st.count(num)) {
            pq.push(num);
            st.insert(num);
        }
    }
};
