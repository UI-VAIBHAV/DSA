class Solution {
public:
    int maxPoints(vector<vector<int>>& v) {
        int maxi = 1;
        for(int i = 0;i<v.size();i++){
            map<pair<int,int>,int> m;
            int d = 0;
            int n = 0;
            for(int j = 0;j<v.size();++j){
                if(i == j) continue;
                int num = v[i][1]-v[j][1];
                int den = v[i][0]-v[j][0];
                if(den == 0){
                    d++;
                    continue;
                }
                if(num == 0){
                    n++;
                    continue;
                }
                int pos = ((num>0) ^ (den>0));
                num = abs(num);
                den = abs(den);
                int g = gcd(num,den);
                num /= g;
                den /= g;
                if(!pos) num *= -1;
                m[{num,den}]++;
            }
            maxi = max(maxi,max(1+d,1+n));
            for(auto &x:m){
                maxi = max(maxi,1+x.second);
            }
        }
        return maxi;
    }
};