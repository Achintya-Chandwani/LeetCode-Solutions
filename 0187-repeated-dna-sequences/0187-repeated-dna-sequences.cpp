
class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int n = s.length();

        unordered_map<string,int> mpp;
        vector<string> ans;

        string temp = s.substr(0, 10);
        mpp[temp]++;

        for(int i = 10; i < n; i++) {
            temp.erase(0, 1);
            temp += s[i];

            mpp[temp]++;

            if(mpp[temp] == 2) {
                ans.push_back(temp);
            }
        }

        return ans;
    }
};
