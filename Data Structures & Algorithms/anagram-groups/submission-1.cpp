class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<int>> anagram_idx;
        for (int i = 0; i < strs.size(); i++) {
          string str = strs[i];
          sort(str.begin(), str.end());
          anagram_idx[str].push_back(i);

        }

        for(auto it = anagram_idx.begin(); it != anagram_idx.end(); it++){
            vector<string> ans_temp;
            for (int i=0; i<it->second.size(); i++){
                ans_temp.push_back(strs[it->second[i]]);
            }
            ans.push_back(ans_temp);

        }

        return ans;
    }
};
