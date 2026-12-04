class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;

        for (int it : students) q.push(it);

        for (int i = 0; i < sandwiches.size(); i++) {
            int size = q.size();
            int l = 0;

            while (!q.empty() &&
                   q.front() != sandwiches[i] &&
                   l < size) {
                int num = q.front();
                q.pop();
                q.push(num);
                l++;
            }

            if (q.empty() || q.front() != sandwiches[i])
                return q.size();

            q.pop();
        }

        return 0;
    }
};