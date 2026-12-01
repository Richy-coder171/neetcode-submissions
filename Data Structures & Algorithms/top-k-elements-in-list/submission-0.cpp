class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>umap;
        for(int x:nums){
            umap[x]++;
        }
        vector<int>ans;
        for(int i=0;i<k;i++){
            int maxnum =0;
            int maxcount =0;
            for(auto x : umap){
                if(x.second > maxcount){
                    maxcount = x.second;
                    maxnum = x.first;
                }

            }
            ans.push_back(maxnum);
            umap.erase(maxnum);
        }
        return ans;
    }
};
