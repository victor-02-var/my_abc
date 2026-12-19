class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        if(nums.empty()){
            return;
        }
        int point=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=0){
                swap(nums[i],nums[point]);
                point++;
            }
        }
    }
};