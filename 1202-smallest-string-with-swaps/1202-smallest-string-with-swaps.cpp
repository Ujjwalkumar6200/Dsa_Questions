class Solution {
public:

    vector<int> parent, size;

    int find(int x) {
        if(parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void Union(int a, int b) {

        a = find(a);
        b = find(b);

        if(a == b) return;

        if(size[a] < size[b])
            swap(a,b);

        parent[b] = a;
        size[a] += size[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        size.assign(n,1);

        for(int i = 0; i < n; i++)
            parent[i] = i;

        for(auto &p : pairs) {
            Union(p[0],p[1]);
        }

        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        for(auto &[root, indices] : mp) {

            string chars = "";

            for(int idx : indices)
                chars += s[idx];

            sort(chars.begin(),chars.end());
            sort(indices.begin(),indices.end());

            for(int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};