class Solution {
public:
    bool isPalin(string s){
        string ori=s;
        reverse(s.begin(),s.end());
        return ori==s;
    }
    string firstPalindrome(vector<string>& words) {
        string res="";
        for(string s : words){
            if(isPalin(s)){
                res=s;
                break;
            }
        }
        return res;
    }
};
