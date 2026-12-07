class Solution {
public:
    vector<vector<int>> res;
    void backtracking(vector<int> bag, vector<int>& nums, vector<bool>& usats) {

        if(bag.size() == nums.size()) {
            res.push_back(bag);
            return;
        }
        for(int i = 0; i < nums.size(); i++) {
            if(!usats[i]) {
                bag.push_back(nums[i]);
                usats[i] = true;
                backtracking(bag, nums, usats);
                
                bag.pop_back();
                usats[i] = false;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        res.clear();
        vector<int> bag;
        vector<bool>usats (nums.size(), false);
        backtracking(bag, nums, usats);
        return res;
        


    }
};