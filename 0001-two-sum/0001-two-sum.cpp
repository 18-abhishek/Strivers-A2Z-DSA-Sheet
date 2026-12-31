class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int m = nums.size();
        vector<int> result;
        for (int i=0; i<m; i++){
            for(int j=i+1; j<m; j++){
                if(nums[i]+nums[j]==target){
                   result.push_back(i);
                   result.push_back(j);
                }
            }
            
        }
        return result;
    }
};