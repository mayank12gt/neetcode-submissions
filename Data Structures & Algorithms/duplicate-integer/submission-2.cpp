class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> counts;

        for (int i = 0; i < nums.size(); i++) {
            counts.insert(nums[i]);
        }

       

        return counts.size() != nums.size();
    }
};