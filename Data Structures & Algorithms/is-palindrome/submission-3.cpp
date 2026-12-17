class Solution {
public:
    bool isPalindrome(string s) {
        int l,r;
        l = 0;
        r = s.length() - 1;
        while(l<r)
        {
            while(l<r && !isalnum(s[l]))
            {
                l++;
            }

            while(l<r && !isalnum(s[r]))
            {
                r--;
            }

            if(toupper(s[r]) != toupper(s[l]))
            return false;

            l++;
            r--;
        }
        return true;
    }
};
