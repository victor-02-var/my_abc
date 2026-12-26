class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
       if(nums.empty()){
        return;
       }
       int point=0;
       for(int i=0;i<n;i++){
        if(nums[i] !=0){
            swap(nums[point],nums[i]);
            point++;
        }
        
       }
    }
};