class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        string res(s.size()+spaces.size(),' ');
        int spIdx=0;
        for(int strIdx=0;strIdx<s.size();strIdx++){
            if(spIdx<spaces.size() && strIdx==spaces[spIdx]){
                res[strIdx+spIdx]=' ';
                spIdx++;
            }
            res[strIdx+spIdx]=s[strIdx];
        }
        return res;
    }
};
