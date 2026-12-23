class Solution {
public:
    int smallestChair(vector<vector<int>>& times, int targetFriend) {

        vector<array<int,3>> arr(times.size());
        for(int i=0;i<times.size();i++){
            arr[i][0]=times[i][0];
            arr[i][1]=times[i][1];
            arr[i][2]=i;
        }

        sort(arr.begin(),arr.end());

        multiset<pair<int,int>> m;
        set<int> freeChairs;

        int chair=0;
        for(auto it:arr){

            int friend_no=it[2];
            int a=it[0];
            int d=it[1];
            int current_chair;

            while(!m.empty() && m.begin()->first<=a){
                freeChairs.insert(m.begin()->second);
                m.erase(m.begin());
            }

            if(!freeChairs.empty()){
                current_chair=*freeChairs.begin();
                freeChairs.erase(freeChairs.begin());
            }
            else{
                current_chair=chair++;
            }

            m.insert({d,current_chair});
            if(friend_no==targetFriend) return current_chair;

        }

        return -1;

    }
};