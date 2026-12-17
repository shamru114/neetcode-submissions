class Solution {
public:
    int maxArea(vector<int>& heights) {

        #define CALC (min(heights[l], heights[r]))

        int l=0, r = heights.size() - 1, maxw = 0;
        while(l<r)
        {
            if(maxw < CALC*(r-l))
            {
                maxw = CALC*(r-l);

                if(heights[l] < heights[r])
                {
                    l++;
                }
                else
                {
                    r--;
                }
            }
            else
            {
                if(heights[l] < heights[r])
                {
                    l++;
                }
                else
                {
                    r--;
                }
            }
        }
        return maxw;
    }
};
