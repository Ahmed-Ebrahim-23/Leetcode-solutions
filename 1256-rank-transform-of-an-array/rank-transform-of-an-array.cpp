class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> ans;
        set<int> s;
        map<int,int> m;
        int cont=1;
        for(auto x : arr)
            s.insert(x);
        for(auto x : s){
            m[x]=cont;
            cont++;
        }
        for(auto x : arr)
            ans.push_back(m[x]);
        return ans;
    }
};