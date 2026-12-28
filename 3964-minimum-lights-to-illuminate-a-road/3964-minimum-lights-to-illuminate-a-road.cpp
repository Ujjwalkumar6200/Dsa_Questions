class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1), pre(n + 1);
        for(int i = 0;i < n;i++){
            if(lights[i] == 0) continue;
            diff[max(0, i - lights[i])] += 1;
            diff[min(n, i + lights[i] + 1)] -= 1;
        }
        pre[0] = diff[0];
        for(int i = 1;i <= n;i++){
            pre[i] = pre[i - 1] + diff[i];
        }
        int curr = 0, res = 0;
        for(int i = 0;i < n;i++){
            if(pre[i] == 0)
                curr++;
            else{
                res += ceil((double)curr / 3);
                curr = 0;
            }
        }
        return res + ceil((double)curr / 3);
    }
};