class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, int> hash;
        for(auto j:nums)
        {
            if (hash.find(j)!=hash.end()) return true;
            else hash[j]=1;
        }

        return false;
    }
};