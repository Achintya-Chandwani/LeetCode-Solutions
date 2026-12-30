class Solution {
public:
    string shortestPalindrome(string s) {

        string t="#";
        for(auto it:s){
            t+=it;
            t+="#";
        }

        int n=t.size();
        int c=0,r=0,k=0;
        vector<int> p(n,0);

        for(int i=0;i<n;i++){

            if(i<r) p[i]=min(r-i,p[2*c-i]);

            while(i+p[i]+1<n && i-p[i]-1>=0 && t[i+p[i]+1]==t[i-p[i]-1]) p[i]++;

            if(i+p[i]>r){
                r=i+p[i];
                c=i;
            }

            if(i-p[i]==0) k=max(k,p[i]);

        }

        string rest=s.substr(k);
        reverse(rest.begin(),rest.end());

        return rest+s;

    }
};