class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);

        for(auto& p: prerequisites){
            adj[p[1]].push_back(p[0]);
        }
        vector<int> state(numCourses, 0);

        for(int course = 0; course < numCourses; course++) {
            if(hasCycle(course, adj, state)) {return false;}
        }
        return true; 
    }
private:
    bool hasCycle(int course, const vector<vector<int>>& adj, vector<int>& state) {
        // give each course a state 1 is its in the path, 2 means visited and safe,
        // and 0 means we have not seen it yet 
        // these two are the base cases
        if(state[course] == 1) {
            return true;
        }
        if(state[course] == 2) {
            return false;
        }
        state[course] = 1;

        for(auto& next: adj[course]) {
            if(hasCycle(next, adj, state)) {return true;}
        }
        state[course] = 2;
        return false; 
    }
};
