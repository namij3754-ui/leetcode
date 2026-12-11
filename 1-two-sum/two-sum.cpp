class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        for( int i =0 ;i<nums.size();i++){
            int remaing = target - nums[i];
            if( mp.find(remaing)!=mp.end()){
                return {mp[remaing],i};
            }
            mp[nums[i]]=i;
        }
           return{};
    }
};