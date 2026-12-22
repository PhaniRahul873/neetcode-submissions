class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> mp(26,0);
        for (int i=0;i<tasks.size();i++){
            mp[tasks[i]-'A']++;
        }
        
        priority_queue<int> pq;
        for (int i=0;i<26;i++){
            if (mp[i]!=0){
                pq.push(mp[i]);
            }
        }
        
        int time=0;
        while (!pq.empty()){
            int cycle=n+1;
            vector<int> remain;

            while (cycle && !pq.empty()){
                int max_freq=pq.top();
                pq.pop();
                max_freq--;
                if (max_freq>0){
                    remain.push_back(max_freq);
                }
                cycle--;
                time++;
            }

            for (int count:remain){
                pq.push(count);
            }
            
            if (pq.empty()) break;
            time+=cycle;
        }

        return time;
    }
};
