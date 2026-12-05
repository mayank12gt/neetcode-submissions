class Solution {
   public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> char_counts;
        //    unordered_map<char,int> char_counts_t;

        for (int i = 0; i < s.size(); i++) {
            char_counts[s[i]]++;
        }

        for (int j = 0; j < t.size(); j++) {
            if (!char_counts[t[j]]){
                return false;
            }
            if (char_counts[t[j]] > 0) {
                char_counts[t[j]]--;
            }
        }

        for(auto it = char_counts.begin(); it != char_counts.end(); it++){
            if (it->second != 0){
                return false;
            }
        }

        return true;
    }
};
