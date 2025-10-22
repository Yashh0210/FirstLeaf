class Solution {
public:
    string removeKdigits(string num, int k) {
         stack<char>s;
        if(num.size() == k)
        return "0";
        for(int i=0;i<num.size();i++)
        {
            while(!s.empty() && s.top()>num[i] && k)
            {
                s.pop();
                k--;
            }
            s.push(num[i]);
        }
        while(k-- > 0)
        s.pop();
        string ans;
        while(!s.empty())
        ans+=s.top(),s.pop();
        reverse(ans.begin(),ans.end());
        while(ans.size()>1 && ans[0]=='0')
        ans=ans.substr(1);
        return ans;
        
    }
};
