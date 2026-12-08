class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> map1;
        map<char, int> map2;

        for(auto i:s)
        {
            if (map1.find(i)==map1.end()) map1[i]=1;
            else map1[i]++;
        }
        for(auto i:t)
        {
            if (map2.find(i)==map2.end()) map2[i]=1;
            else map2[i]++;
        }

        return map1==map2;
    }
};
