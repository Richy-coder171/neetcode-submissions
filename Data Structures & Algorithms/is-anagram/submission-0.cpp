class Solution {
   public:
    bool isAnagram(string s, string t) {

        unordered_map<char , int> umap;

        for (char x : s) {
            umap[x]++;
        }

        for (char x : t) {
            umap[x]--;
        }

        for (auto s : umap) {
            if (s.second != 0) {
                return false;
            }
        }
        return true;
    }
};
