class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int> ar(101,0);

        for(int i = 0; i < n; i++){
            ar[bulbs[i]]++;
        }
        vector<int> ans;
        for(int i = 0; i < 101; i++){
            if(ar[i] != 0 && ar[i] % 2 != 0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};