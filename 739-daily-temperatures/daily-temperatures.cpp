class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> arr(n , 0);
        for(int i = 0 ; i < n ; i++){
            if(i > 0 && temperatures[i] == temperatures[i - 1] && arr[i - 1] == 0) {
                continue;
            }
            int j = i+1;
            while(j < n && temperatures[i] >= temperatures[j]){
                if(i > 0 && temperatures[i] == temperatures[i - 1] && arr[i - 1] > 0) {
                    j = (i - 1) + arr[i - 1];
                    break;
                }
                j++;
            }
            if(j < n){
                arr[i] = j - i;
            }

        }
        return arr;
    }
};