class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for (auto& p : prerequisites) {
            adj[p[1]].push_back(p[0]);
        }

        vector<int> state(numCourses, 0);

        for(int course = 0; course < numCourses; course++) {
            if (hasCycle(course, adj, state)){
                return false; // because its false it cant finish
            }
        }
        return true;
    }

private:
    bool hasCycle(int course, const vector<vector<int>>& adj, vector<int>& state){
        if (state[course] == 1) {return true;} //yes has cycle
        if (state[course] == 2) {return false;} // already checked it safe

        state[course] = 1; //declaring that this path is being used
        for (auto& next : adj[course]) {
            if(hasCycle(next, adj, state)) {return true;}
        }
        state[course] = 2; // this is safe
        return false; // yea this is safe
    }
};
