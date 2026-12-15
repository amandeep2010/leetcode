class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());

        int n=s.size();
        int m=g.size();
     int cnt=0;
     int j=0;
     int k=0;

while(j<n && k<m){

    if(g[k]<=s[j]){
        
        k++;
    }
        j++;
    
}

return k;
        
    }
};