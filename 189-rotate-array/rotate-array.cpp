class Solution {

private:
   void revervector(vector<int>&nums,int left,int right){
    while(left<right){
        int temp=nums[left];
        nums[left]=nums[right];
        nums[right]=temp;
        left++;
        right--;
    }
   }
public:
    void rotate(vector<int>& nums, int k) {
       int n=nums.size();
       if(n<2){
            return;
       }
       k=k%n;
       if(k==0) return;

       revervector(nums,0,n-1);
       revervector(nums,0,k-1);
       revervector(nums,k,n-1);
    }

};