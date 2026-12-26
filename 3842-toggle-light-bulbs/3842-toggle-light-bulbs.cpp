class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        for(int i=0 ; i<bulbs.size() ; i++){
            int freq=0;
            bool seen=false;
            for(int j=0 ; j<bulbs.size() ; j++){
                if(bulbs[i]==bulbs[j]){
                    freq++;
                    if(j<i){
                        seen=true;  
                    }
                }
            }
            if(freq%2!=0 && !seen){
                ans.push_back(bulbs[i]);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};