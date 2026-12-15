// Last updated: 12/15/2026, 10:23:00 PM
class Solution {
public:
    int findLucky(vector<int>& arr) {
        int result = -1;
      for(int i=0;i<arr.size();i++){
        int count=0;
        for(int j=0;j<arr.size();j++){
            if(arr[j]==arr[i]){
                count++;
            }
        } if(count == arr[i]) {
                result = max(result, arr[i]); 
            }
      }return result;
    }
};