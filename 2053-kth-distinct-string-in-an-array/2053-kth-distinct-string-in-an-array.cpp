class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans;
        int j=0;
        int count=0;
        while(j<arr.size()){
            int matches=0;
        for(int i=0 ; i<arr.size() ; i++){
            if(arr[j]==arr[i]) matches++;
        }
            if(matches==1){
            count++;
            ans=arr[j];
            if(count==k) return ans;
            }
            j++;
        }
        return "";
    }
};