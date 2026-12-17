class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int l = 0, r = n-1;
        int p=0;
        while(l<n-1)
        {
            while(l<r)
            {
                if(prices[r]-prices[l]>p)
                {
                    p=prices[r]-prices[l];
                }
                r--;
            }
            r=n-1;
            l++;
        }
        return p;
    }
};
