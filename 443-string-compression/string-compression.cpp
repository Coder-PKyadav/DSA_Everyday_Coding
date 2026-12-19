class Solution {
public:
    int compress(vector<char>& chars) {
        string ans;

        for(int i=0 ; i<chars.size() ; i++)
        {
            int cnt = 1;
            int j = i+1;
            while(j<chars.size() && chars[j]==chars[i])
            {
                cnt++;
                j++;
            }
            if(cnt==1)
            {
                ans+=chars[i];
            }
            else
            {
                ans+=chars[i];
                ans+=to_string(cnt);
            }
            i=j-1;
        }
        chars.erase(chars.begin() , chars.end());
        for(int i=0 ; i<ans.length() ; i++)
        {
            chars.push_back(ans[i]);
        }
        return chars.size();
    }
};