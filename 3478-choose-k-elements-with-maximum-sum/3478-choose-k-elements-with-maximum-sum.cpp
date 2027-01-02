using ll=long long;
class Solution {
public:
    vector<long long> findMaxSum(vector<int>& nums1, vector<int>& nums2, int k) {

        int n=nums1.size();
        vector<pair<ll,ll>> arr(n);
        for(int i=0;i<n;i++) arr[i]={nums1[i],nums2[i]};
        sort(arr.begin(),arr.end());

        vector<ll> cumsum(n,0LL);
        multiset<ll> m;
        for(int i=0;i<k;i++) {
            if(i>0) cumsum[i]=cumsum[i-1];
            cumsum[i]+=arr[i].second;
            m.insert(arr[i].second);
        }
        ll sum=cumsum[k-1];
        for(int i=k;i<n;i++){

            if(arr[i].second>*m.begin()){

                sum+=arr[i].second;
                sum-=*m.begin();
                m.insert(arr[i].second);
                m.erase(m.begin());

            }

            cumsum[i]=sum;

        }

        vector<ll> ans(n,0);
        for(int i=0;i<n;i++){

            int el=nums1[i];
            int l=0,r=n-1;
            while(l<=r){

                int m=l+(r-l)/2;
                if(arr[m].first<el) l=m+1;
                else r=m-1;

            }

            if(r>=0) ans[i]=cumsum[r];

        }

        return ans;

    }
};