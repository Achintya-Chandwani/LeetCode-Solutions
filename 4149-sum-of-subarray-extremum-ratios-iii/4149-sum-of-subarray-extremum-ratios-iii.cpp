class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        long long cnt=0;
        int i=0;
        while(i<n){
            int j=i;
            while(j<n && nums[j]==nums[i]) j++;
            int len=j-i;
            cnt+=(1LL*(len+1)*len)/2;
            i=j;
        }
        return cnt;
    }
};