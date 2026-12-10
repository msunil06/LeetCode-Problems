class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int>mp;
        for(int i = 0;i<n;i++){
            mp[nums[i]] = i;
        }
         
         for(auto pos:operations){
            int x = pos[0], y = pos[1];
            int idx = mp[x];
            nums[idx] = y;
            mp.erase(x);
            mp[y] = idx;
         }
         return nums;
    }
};