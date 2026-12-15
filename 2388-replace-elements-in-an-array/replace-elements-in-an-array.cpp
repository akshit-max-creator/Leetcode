class Solution {
public:
    vector<int> arrayChange(vector<int>& arr, vector<vector<int>>& opp) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < arr.size(); i++) {
            mpp[arr[i]] = i;
        }
        
        for (const auto& op : opp) {
            int e = op[0];
            int ne = op[1];
            int oind = mpp[e];
            
            mpp.erase(e);      
            mpp[ne] = oind;    
            arr[oind] = ne;    
        }
        return arr;
    }
};
