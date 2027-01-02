class Solution {
public:
    int secondHighest(string s) {
        map<int,int>mpp;
        for(int i=0;i<s.size();i++){
            if(s[i]>='a' && s[i]<='z') continue;
            else{
                mpp[s[i]-'0']++;
            }
        }

        if(mpp.size()<=1) return -1;
        auto it=mpp.rbegin();
        it++;
        return it->first;
    }
};