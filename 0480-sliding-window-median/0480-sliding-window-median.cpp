
class Solution {
public:
    multiset<int> low,high;
    void balance(){
        while(low.size()>high.size()+1){
            high.insert(*low.rbegin());
            low.erase(prev(low.end()));
        }
        while(low.size()<high.size()){
            low.insert(*high.begin());
            high.erase(high.begin());
        }
    }
    void add_element(int x){
        low.insert(x);
        high.insert(*low.rbegin());
        low.erase(prev(low.end()));
        balance();
    }
    void remove_element(int x){
        if (x <= *low.rbegin()) low.erase(low.find(x));
        else high.erase(high.find(x));
        balance();
    }
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        vector<double> ans;
        for(int i=0;i<n;i++){
            add_element(nums[i]);
            if(i>=k) remove_element(nums[i-k]);
            if(i>=k-1) {
                if(k%2==1) ans.push_back(1.0 * *low.rbegin());
                else ans.push_back(((double)*low.rbegin() + *high.begin()) / 2.0);
            }
        }
        return ans;
    }
};