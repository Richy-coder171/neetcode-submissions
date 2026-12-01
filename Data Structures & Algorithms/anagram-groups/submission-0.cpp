class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string ,vector<string>> umap;
        for (string x :strs){
            string s = x ;
            sort(s.begin(),s.end());

            umap[s].push_back(x);

        }
        vector<vector<string >> result ;
        for (auto g : umap){
            
            result.push_back(g.second);
        }
        return result ;

    }
};
