class Solution {
public:
    bool checkPartitioning(string s) {

        int n=s.length();
        string t="#";
        for(auto it:s) {

            t+=it;
            t+="#";

        }

        int m=t.length();
        vector<int> p(m,0);
        int c=0,r=0;

        for(int i=0;i<m;i++){

            int mirror=2*c-i;

            if(i<r) p[i]=min(r-i,p[mirror]);
            while(i+p[i]+1<m && i-p[i]-1>=0 && t[i+p[i]+1]==t[i-p[i]-1]) p[i]++;

            if(i+p[i]>r){

                r=i+p[i];
                c=i;

            }

        }

        for(int i=0;i<n-2;i++){

            for(int j=i+1;j<n-1;j++){

                bool s1=p[i+1]>=i+1;
                bool s2=p[i+j+2]>=j-i;
                bool s3=p[j+n+1]>=n-j-1;

                if(s1 && s2 && s3) return true;

            }

        }

        return false;

    }
};