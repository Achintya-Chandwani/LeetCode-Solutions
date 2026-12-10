class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        map<int,int> mpp;
        for(int i=0;i<n;i++) mpp[nums[i]]=i;
        for(auto it:operations){
            nums[mpp[it[0]]]=it[1];
            mpp[it[1]]=mpp[it[0]];
            mpp[it[0]]=-1;
        }
        return nums;
    }
};