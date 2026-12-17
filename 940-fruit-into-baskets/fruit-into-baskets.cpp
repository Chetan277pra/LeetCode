class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int ans = 0;
        map<int , int> mpp;
        int n = fruits.size();
        int last = 0;
        for(int i = 0; i < n; i++){
            mpp[fruits[i]]++;
            // cout << mpp.size() << " " << i << endl;
            while(mpp.size() > 2){
                // cout << last<<endl;
                mpp[fruits[last]]--;
                // cout << mpp[fruits[last]] << endl;
                if(mpp[fruits[last]] == 0) mpp.erase(fruits[last]);
                last++;
            }
            ans = max(ans , i-last+1);
        }
        return ans;
    }
};