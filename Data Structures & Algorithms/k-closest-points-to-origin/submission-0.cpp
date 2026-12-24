class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        //maxheap: stores {diztance aquared,{x,y}}
        priority_queue<pair<int,pair<int,int>>> pq;
        for(auto& point: points){
            int x= point[0];
            int y = point[1];
            //calculate square distnace form origin
            int dist = x*x+y*y;
            //insert into heap
            pq.push({dist,{x,y}});
            //maintain only k closest poiints
            if(pq.size()>k){
                pq.pop();
            }
        }
        vector<vector<int>> result;
        //extract the k colosest points
        while(!pq.empty()){
            auto p = pq.top();
            pq.pop();
            int x = p.second.first;
            int y = p.second.second;
            result.push_back({x,y});
        }
        return result;
        
    }
};
