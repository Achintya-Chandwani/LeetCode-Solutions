class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        int n=nums.size();
        long long total=accumulate(nums.begin(),nums.end(),0LL);

        int r=total%p;
        if(r==0) return 0;

        unordered_map<int,int> mpp;
        mpp[0]=-1;

        int ans=n;
        long long cur=0;

        for(int i=0;i<n;i++){

            cur=(cur+nums[i])%p;
            int need=(cur-r+p)%p;

            if(mpp.count(need)) ans=min(ans,i-mpp[need]);

            mpp[cur]=i;

        }

        return ans==n?-1:ans;

    }
};