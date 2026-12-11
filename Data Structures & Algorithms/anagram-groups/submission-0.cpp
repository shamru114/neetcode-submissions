class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string,vector<string>> hash;
        for(string l : strs)
        {
            string copy = l;
            sort(l.begin(),l.end());
            hash[l].push_back(copy);
        }
        for(auto x : hash)
        {
            ans.push_back(x.second);
        }
        return ans;
    }
};
