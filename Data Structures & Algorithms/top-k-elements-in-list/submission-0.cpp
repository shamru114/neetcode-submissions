class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        int max=0,key;
        vector<int> ans;
        for(int x : nums)
        {
            freq[x]++;
        }
        while(k--)
        {
            for(auto it=freq.begin(); it!=freq.end(); ++it)
            {
                auto &x=*it;
                if(x.second>max)
                {
                    max=x.second;
                    key=x.first;
                }
                if(next(it)==freq.end())
                {
                    freq[key]=0;
                    max=0;
                }
            }
            ans.push_back(key);
        }
        return ans;
    }
};
