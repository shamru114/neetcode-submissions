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

        for(int i=0;i<n;i++)
        {
            int l=i+1, r=n-1;

            if(nums[i] > 0)
            {
                return ans;
            }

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
                    if(find(ans.begin(), ans.end(), vector<int>{nums[l], nums[r], nums[i]}) == ans.end())
                    ans.push_back({nums[l], nums[r], nums[i]});

                    l++;
                }
            }
        }

        return ans;
    }
};
