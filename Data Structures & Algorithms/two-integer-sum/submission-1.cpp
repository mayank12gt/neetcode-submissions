class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        // for (int i = 0; i < nums.size(); i++) {
        //     for (int j = i + 1; j < nums.size(); j++) {
        //         if (nums[i]+nums[j] == target){
        //             ans.push_back(i);
        //             ans.push_back(j);
        //             break;
        //         }
        //     }
        // }

        unordered_map<int, int> nums_idx;
        for (int i = 0; i < nums.size(); i++) {
            auto it = nums_idx.find(target - nums[i]);

             if (it != nums_idx.end()){
                cout<<"here"<<endl;

                ans.push_back(nums_idx[target - nums[i]]);
                ans.push_back(i);
                break;
            }
            nums_idx[nums[i]] = i;
            cout<<nums[i]<<endl;
        }

        // for(auto it = nums_idx.begin(); it != nums_idx.end(); it++){
        //     if (nums_idx[target - it->first]){
        //         ans.push_back(it->second);
        //         ans.push_back(nums_idx[target - it->first]);
        //         break;
        //     }
        // }

        return ans;
    }
};
