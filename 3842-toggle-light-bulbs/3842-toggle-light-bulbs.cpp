class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>res;
        vector<int>state(101,0);
        for(int b:bulbs){
            state[b]^=1;
        }
        for(int i=0;i<101;i++){
            if(state[i]==1){
                res.push_back(i);
            }
        }
    return res;}
};