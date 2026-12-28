class Solution {
public:
    vector<int> buildLPS(string s){

        int n=s.length();
        vector<int> lps(n,0);
        int len=0,i=1;
        while(i<n){

            if(s[i]==s[len]){

                len++;
                lps[i++]=len;

            }else if(len>0){

                len=lps[len-1];

            }else i++;

        }

        return lps;

    }
    bool possible(string s,string pattern){

        int n=s.length(),m=pattern.length();

        if(m==0 || m>n) return false;
        vector<int> lps=buildLPS(pattern);

        int i=0,j=0;
        while(i<n){

            if(s[i]==pattern[j]){

                i++;
                j++;
                if(j==m) return true;

            }else if(j>0) j=lps[j-1];
            else i++;

        }

        return false;

    }
    int repeatedStringMatch(string a, string b) {

        int n=a.length(),m=b.length();
        int cnt=1;
        string real=a;
        while(true){

            if(possible(a,b)) return cnt;
            a=a+real;
            cnt++;

            if(a.length()>10000) break;

        }

        return -1;

    }
};