class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,double>> cars;
        //store the position and time to reach destionation
        for(int i=0;i<n;i++){
            double time = (double)(target-position[i])/speed[i];
            cars.push_back({position[i],time});
        }
        //sort cards by positon in descending order
        sort(cars.rbegin(),cars.rend());
        stack<double> st;
        for(int i=0;i<n;i++){
            double time = cars[i].second;
            //if current card cannot catch the fleet ahead, it creates a new fleet
            if(st.empty() || time>st.top()){
                st.push(time);
            }
            //otherwise, it joins the fleet ahead
        }
        return st.size();
    }
};
