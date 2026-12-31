class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int t1 = edges[0][0];
        int t2 = edges[0][1];
        int t3 = edges[1][0];
        int t4 = edges[1][1];
        if(t1 == t3 || t1 == t4) {
            return t1;
        }
        else return t2;
    }
};