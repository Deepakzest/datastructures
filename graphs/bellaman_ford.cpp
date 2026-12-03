class Solution {
  public:
    bool isNegativeWeightCycle(int V, vector<vector<int>>& edges) {
        vector<int>distance(V+1,1e9);
        distance[0]=0;
        for(int i=0;i<V-1;i++) // always n-1 itrations.
        {
            for(auto num:edges)
            {
                int src=num[0];
                int dest=num[1];
                int dist=num[2];
                if(distance[src]+dist<distance[dest])
                {
                    distance[dest]=distance[src]+dist;
                }
            }
        }
        for(auto num:edges)
        {
            int src=num[0];
            int dest=num[1];
            int dist=num[2];
            if(distance[src]+dist<distance[dest]) // if more than n-1 itretions if the weight updated then there is a negative cycle which updates on infinite loop
            {
               return true;         
            }
        }
        return false;
        // code here
        
    }
};
