class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());

        if(nums[0] > 0 || nums.back() < 0)
        {
            return {};
        }

        for(int i=0;i<n-2;i++)
        {
            if(nums[i] > 0)
            {
                return ans;
            }
            if(i>0 && nums[i]==nums[i-1])
            {
                continue;
            }
            int l=i+1, r=n-1;

            while(l < r)
            {
                if(nums[l]+nums[r]+nums[i] > 0)
                {
                    r--;
                }
                else if(nums[l]+nums[r]+nums[i] < 0)
                {
                    l++;
                }
                else
                {
                    ans.push_back({nums[l], nums[r], nums[i]});
                    r--;
                    l++;
                    while(l<r && nums[l] == nums[l-1])
                    {
                        l++;
                    }
                }
            }
        }

        return ans;
    }
};
