class Solution {
public:
    string build(string str){
        string res="";
        for(char ch:str){
            if(ch=='#'){
                if(!res.empty()) res.pop_back();
            }else res.push_back(ch);
        }
        return res;
    }
    bool backspaceCompare(string s, string t) {
        string ms = build(s);
        string mt = build(t);
        return ms==mt;
    }
};