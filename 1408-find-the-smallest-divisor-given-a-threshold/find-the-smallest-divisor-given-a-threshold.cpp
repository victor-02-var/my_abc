class Solution {

private:
    int sum_divisor(vector<int>& nums,int divisior){
        long long sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum=sum+ceil((double)(nums[i])/(double) (divisior));
        }
        return sum;
    }
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1;
        int high=*max_element(nums.begin(),nums.end());
        


        while(low<=high){
            int mid=(low+high)/2;
            if(sum_divisor(nums,mid)<=threshold){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};