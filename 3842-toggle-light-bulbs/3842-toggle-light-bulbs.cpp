class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int>ans;
        for(auto i : bulbs){
                if( ans.count(i)){ // 0 means false
                    ans.erase(i);
                }
                else{
                    ans.insert(i);
                }

        }
        return vector<int>(ans.begin(),ans.end());
    }
};