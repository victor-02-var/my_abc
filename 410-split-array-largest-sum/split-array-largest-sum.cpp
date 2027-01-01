class Solution {


private:
    int page_student(vector<int> &nums,int pages){
        int student=1;
        long long pagestudent=0;
        for(int i=0;i<nums.size();i++){
            if(pagestudent+nums[i]<=pages){
                pagestudent+=nums[i];
            }
            else{
                student=student+1;
                pagestudent=nums[i];
            }
        }
        return student;
    }

public:
    int findPages(vector<int> &nums, int m)  {
        int n=nums.size();
        if(m>n){
            return -1;
        }
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);

        while(low<=high){
            int mid=low+(high-low)/2;

            int student_count=page_student(nums,mid);
            if(student_count>m){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return low;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        return findPages(nums,k);
        
    }
};