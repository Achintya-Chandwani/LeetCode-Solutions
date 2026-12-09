
class Solution {
public:
    string single_string(const string &s, int ind1, int limit) {
        int ind = -1;

        for(int i = ind1; i <= limit; i++) {
            if(s[i] == '#') {
                ind = i;
                break;
            }
        }

        string s1 = s.substr(ind1, ind - ind1);

        int num = 0;
        for(int i = ind + 1; i <= limit; i++) {
            num = (num * 10 + (s[i] - '0')) % 26;
        }

        string z = "";

        for(auto it : s1) {
            char ch = 'a' + (it - 'a' - num + 26) % 26;
            z += ch;
        }

        return z;
    }

    string decryptMessage(string s) {
        int n = s.length();
        int i = 0, prev_ind = 0;
        string ans = "";

        while(i < n) {
            if(s[i] == ' ') {
                ans += single_string(s, prev_ind, i - 1) + " ";
                prev_ind = i + 1;
            }
            i++;
        }

        ans += single_string(s, prev_ind, n - 1);

        return ans;
    }
};
