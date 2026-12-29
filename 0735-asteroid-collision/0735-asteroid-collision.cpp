class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> v;

        for(int i = 0; i < asteroids.size(); i++) {

            bool alive = true;

            while(!v.empty() && asteroids[i] < 0 && v.back() > 0) {

                if(v.back() < abs(asteroids[i])) {
                    v.pop_back();
                }
                else if(v.back() == abs(asteroids[i])) {
                    v.pop_back();
                    alive = false;
                    break;
                }
                else {
                    alive = false;
                    break;
                }
            }

            if(alive) {
                v.push_back(asteroids[i]);
            }
        }

        return v;
    }
};