class Solution {
public:
    string longestPrefix(string s) {

        int n=s.length();
        int i=1,length=0;
        vector<int> lps(n,0);

        while(i<n){

            if(s[i]==s[length]){

                length++;
                lps[i++]=length;

            }else if(length>0) length=lps[length-1];
            else i++;

        }

        return s.substr(0,lps[n-1]);

    }
};