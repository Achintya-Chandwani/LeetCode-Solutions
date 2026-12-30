class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        
        int n=nums.size();
        
        map<pair<int,int>,int> prev;
        long long ans=0;

        for(int i=0;i<n;i++){

            map<pair<int,int>,int> curr;
            curr[{nums[i],nums[i]}]=1;

            for(auto it:prev){

                int oldand=it.first.first;
                int oldgcd=it.first.second;
                int cnt=it.second;

                int newand=oldand&nums[i];
                int newgcd=gcd(nums[i],oldgcd);

                curr[{newand,newgcd}]+=cnt;
                
            }

            for(auto it:curr){

                if(it.first.first==it.first.second) ans+=it.second;
                
            }

            prev=curr;
            
        }

        return ans;
        
    }
};