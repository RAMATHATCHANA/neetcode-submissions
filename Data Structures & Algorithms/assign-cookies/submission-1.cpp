class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int gidx=0, sidx=0, numCh=0;
        while(gidx<g.size() && sidx<s.size()){
            if(s[sidx]>=g[gidx]){
                numCh++;
                sidx++;
                gidx++;
            }else{
                sidx++;
            }
        }
        return numCh;
    }
};