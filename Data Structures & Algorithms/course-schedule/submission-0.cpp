class Solution {
    unordered_map<int, vector<int>> preMap;
    unordered_set<int> visiting;
public:
    bool dfs(int crs){
        if(visiting.count(crs)){
            return false;
        }
        if (preMap[crs].empty()) {
            return true;
        }
        visiting.insert(crs);
        for(int pre: preMap[crs]){
            if(!dfs(pre)){
                return false;
            }
        }
        visiting.erase(crs);
        preMap[crs].clear();
        return true;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        for(auto a: prerequisites){
            preMap[a[0]].push_back(a[1]);
        }
        for (int c = 0; c < numCourses; c++) {
            if (!dfs(c)) {
                return false;
            }
        }
        return true;
    }
};
