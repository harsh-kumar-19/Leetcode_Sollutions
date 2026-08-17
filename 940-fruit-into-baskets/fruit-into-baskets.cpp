class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int noOfTrees = fruits.size();
        int low = 0;
        int high = 0;
        int result = INT_MIN;
        map<int,int> mpp;
        for(high = 0; high < noOfTrees; high++){
            mpp[fruits[high]]++;
            while(mpp.size()>2){
                mpp[fruits[low]]--;
                if(mpp[fruits[low]] == 0){
                    mpp.erase(fruits[low]);
                }
                low++;
            }
            if(mpp.size()<=2){
                int len = high - low + 1;
                result = max(len,result);
            }
        }
        return result;
    }
};