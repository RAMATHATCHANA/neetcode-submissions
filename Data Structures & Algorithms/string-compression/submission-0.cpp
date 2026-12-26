class Solution {
public:
    int compress(vector<char>& chars) {
        int st=0,end=0, n=chars.size();
        while(end<n){
            char ch=chars[end];
            int grpSt=end;
            while(end<n && chars[end]==ch) end++;
            chars[st++]=ch;
            int cnt=end-grpSt;
            if(cnt>1){
                string digits=to_string(cnt);
                for(char d:digits){
                    chars[st++]=d;
                }
            }
        }
        return st;
    }
};