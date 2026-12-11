class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length())
        {
            return false;
        }

        int n = s.length(), sf[26]{},tf[26]{};
        for(int i=0;i<n;i++)
        {
            sf[s[i]-'a']++;
            tf[t[i]-'a']++;   
        }

        for(int i=0;i<26;i++)
        {
            if(sf[i]!=tf[i])
            return false;
        }
        return true;
    }
};
