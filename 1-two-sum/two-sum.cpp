class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       map<int,int> mp;
       vector<int> ans;
       int n=nums.size();

       for(int i=0;i<n;i++){
        int more=target-nums[i];

        if(mp.find(more) !=mp.end()){
            ans.push_back(mp[more]);
            ans.push_back(i);
        }
        mp[nums[i]]=i;
       }
       return ans;
    }
};