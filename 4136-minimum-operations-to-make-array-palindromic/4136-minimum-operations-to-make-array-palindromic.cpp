class Solution {
public:
    int minOperations(vector<int>& nums) {
             map<int,int>mpp;
             for(auto it:nums){
                   mpp[it]=1;
             } 

             int idx=0;
             for(auto it:mpp){
                    mpp[it.first]=idx++;
             }

             for(auto &it:nums){
                     it=mpp[it];
             }
            
             int n=nums.size();
             vector<vector<int>>adj(n);
             for(int i=0;i<n;i++){
                   adj[nums[i]].push_back(nums[n-i-1]);
             }

             int ans=n;

             queue<int>q;
             vector<bool>visited(n,false);
             
             auto bfs=[&](int node){
                   if(visited[node]){return ;}
                   ans--;

                   q.push(node);
                   visited[node]=true;
                   while(!q.empty()){
                          auto top=q.front();q.pop();
                          for(auto it:adj[top]){
                                 if(!visited[it]){
                                       q.push(it);
                                       visited[it]=true;
                                 }
                          }
                   }
             };

             for(int i=0;i<n;i++){
                   bfs(i);
             }
             return ans;
    }
};