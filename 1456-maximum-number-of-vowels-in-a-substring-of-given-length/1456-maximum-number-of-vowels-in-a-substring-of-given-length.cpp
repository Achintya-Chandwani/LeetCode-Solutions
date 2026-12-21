class Solution {
public:
    bool vowel(char c){
        return c=='a' ||c=='e' ||c=='i' ||c=='o' ||c=='u';
    }
    int maxVowels(string s, int k) {
        int n=s.length();
        int cnt=0;
        int mx=0;
        for(int i=0;i<n;i++){
            if(vowel(s[i])) cnt++;
            if(i>=k) {
                if(vowel(s[i-k])) cnt--;
            }
            if(i>=k-1) mx=max(mx,cnt);
        }
        return mx;
    }
};