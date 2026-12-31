class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int p1 = edges[0][0] , p2 = edges[0][1];

        if(edges[1][0] == p1 || edges[1][1] == p1) return p1;
        else return p2;

    }
};