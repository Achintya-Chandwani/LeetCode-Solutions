class Solution {
public:
    long long countBadPairs(vector<int>& nums) {

        int n=nums.size();
        unordered_map<int,int> mpp;

        long long total=1LL*n*(n-1)/2;
        long long cnt=0;

        for(int i=0;i<n;i++){

            if(mpp.count(i-nums[i])) cnt+=mpp[i-nums[i]];
            mpp[i-nums[i]]++;

        }

        return total-cnt;

    }
};