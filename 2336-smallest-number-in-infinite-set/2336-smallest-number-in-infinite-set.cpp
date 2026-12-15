class SmallestInfiniteSet {
public:

    priority_queue<int, vector<int>, greater<int>> pq;

    SmallestInfiniteSet() {
         for(int i =1;i<=1000;i++) pq.push(i);
    }
    
    int popSmallest() {
        int first = pq.top();
        pq.pop();
        return first;
    }
    
    void addBack(int num) {
        auto temp = pq; 
        bool found = false;

            while(!temp.empty()) {
                if(temp.top() == num) {
                    found = true;
                    break;
                }
                temp.pop();
            } if(found==false) pq.push(num);

    } 
};

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */