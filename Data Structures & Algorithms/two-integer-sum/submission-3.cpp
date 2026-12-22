class Solution {
public:
    vector<int> twoSum(vector<int> &nums, int target) {
        unordered_map<int,int> mpp;
        for(int i =0 ; i < nums.size(); i++){
            mpp[nums[i]]=i;
        }
        for(int i = 0 ;i < nums.size();i++){
            int key = target -nums[i]  ;
            if(mpp.count(key) && i != mpp[key]){
                return {i, mpp[key]};
            }
        }
        return {};
    }
};