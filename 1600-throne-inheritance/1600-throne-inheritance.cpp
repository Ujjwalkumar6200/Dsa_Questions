
class ThroneInheritance {
public:
    string kingName;

    unordered_map<string, vector<string>> mpp;
    unordered_set<string> dead;

    ThroneInheritance(string kingName) {
        this->kingName = kingName;
    }

    void birth(string parentName, string childName) {
        mpp[parentName].push_back(childName);
    }

    void death(string name) {
        dead.insert(name);
    }

    void dfs(string name, vector<string>& ans) {

        if(!dead.count(name)) {
            ans.push_back(name);
        }

        for(auto& child : mpp[name]) {
            dfs(child, ans);
        }
    }

    vector<string> getInheritanceOrder() {
        vector<string> ans;

        dfs(kingName, ans);

        return ans;
    }
};
