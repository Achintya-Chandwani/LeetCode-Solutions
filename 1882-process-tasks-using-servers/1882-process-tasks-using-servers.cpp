class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        
        int n=tasks.size();
        multiset<pair<int,int>> free;
        for(int i=0;i<servers.size();i++) free.insert({servers[i],i});

        multiset<pair<long long,int>> m;
        vector<int> ans(n);

        long long current_time=0;

        for(int j=0;j<n;j++){

            current_time=max(current_time,(long long)j);
            int current_server;

            if(free.empty()) current_time=max(current_time,m.begin()->first);

            while(!m.empty() && m.begin()->first<=current_time){

                int ind=m.begin()->second;
                free.insert({servers[ind],ind});
                m.erase(m.begin());

            }

            current_server=(free.begin()->second);
            free.erase(free.begin());

            m.insert({tasks[j]+current_time,current_server});
            ans[j]=current_server;

        }

        return ans;

    }
};