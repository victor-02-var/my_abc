class Solution {
public:
    int maxProduct(vector<int>& nums) {
       int n=nums.size();

       int maxi=INT_MIN;
       int preffix=1;
       int suffix=1;
       for(int i=0;i<n;i++){
        if(preffix==0){
            preffix=1;
        }
         if(suffix==0){
            suffix=1;
        }
        preffix=preffix*nums[i];
        suffix=suffix*nums[n-i-1];

        maxi=max(maxi,max(preffix,suffix));
       }
       return maxi;
    }
};