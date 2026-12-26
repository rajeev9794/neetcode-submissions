class Solution {
public:
    int carFleet(int target, vector<int>& positions, vector<int>& speed) {
        // 6 9, 10, 3  // 3, 4.5, 10, 3 
        vector<pair<int,int>>v;
        for(int i=0;i<positions.size();i++){
            v.push_back({positions[i], speed[i]});
        }

        sort(v.rbegin(),v.rend());
        vector<double>targetToReach;
        stack<double>s;
        for(int i=0;i<positions.size();i++){
            double time= ((target-v[i].first)*1.0)/v[i].second;
            //cout<<(double)time<<endl;
            targetToReach.push_back(time);
        }

        int fleet =0;
        int i=0;
        while(i<targetToReach.size()){
            if(s.empty()){
                fleet++;
                s.push(targetToReach[i]);
                i++;
            }
            else{
                while(!s.empty() && i <targetToReach.size() && targetToReach[i] <= s.top()){
                    i++;
                }

                s.pop();
            }
        }

        return fleet;


    }

    bool comp(int a, int b){
        return a>=b;
    }
};

// 2 4 12 7 9   1 1 12 7 3 
