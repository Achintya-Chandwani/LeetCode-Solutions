class Solution {
public:
    vector<int> buildLPS(string s){

        int n=s.length();
        vector<int> lps(n,0);
        int i=1,len=0;

        while(i<n){

            if(s[i]==s[len]){

                len++;
                lps[i++]=len;

            }else if(len>0) len=lps[len-1];
            else i++;

        }

        return lps;

    }
    vector<int> KMP(string main,string pattern){

        int n=main.length(),m=pattern.length();
        vector<int> lps=buildLPS(pattern);
        vector<int> matches;

        if(m==0 || m>n) return matches;

        int i=0,j=0;
        while(i<n){

            if(main[i]==pattern[j]){

                i++;
                j++;
                if(j==m){

                    matches.push_back(i-j);
                    j=lps[j-1];

                }

            }else if(j>0) j=lps[j-1];
            else i++;

        }

        return matches;

    }
    vector<int> beautifulIndices(string s, string a, string b, int k) {
        
        int n=a.length();
        int m=b.length();

        vector<int> va=KMP(s,a);
        vector<int> vb=KMP(s,b);
        vector<int> ans;

        for(int x : va){

            auto it = lower_bound(vb.begin(), vb.end(), x-k);
            if(it != vb.end() && *it <= x+k) ans.push_back(x);

        }

        return ans;

    }
};