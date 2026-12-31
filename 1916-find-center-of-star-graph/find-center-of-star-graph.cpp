class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        int ans=0,freq=0;
        for(vector<int>a:edges){
            mp[a[0]]++;
            mp[a[1]]++;
            int val = max(mp[a[0]],mp[a[1]]);
            if(val>freq){
                freq = val;
                if(mp[a[0]]>mp[a[1]]) ans = a[0];
                else ans = a[1];
            }
        }
        return ans;
    }
};