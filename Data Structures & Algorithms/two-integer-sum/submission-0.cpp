class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> map1;
        for(int i=0; i<nums.size();i++)
        {
            int rem = target-nums[i];
            if(map1.find(rem)==map1.end()) map1[nums[i]]=i;
            else
            {
                int j = map1[rem];
                return {j,i};
            }
        }
    }
};
