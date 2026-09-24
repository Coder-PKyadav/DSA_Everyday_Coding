class Solution {
public:
    int solve(vector<int>& nums,int target,int s,int e){
       
        // base condition
        if(s>e){
            return -1;
            }
              // 1 case
            int mid=s+(e-s)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]<target){
                s=mid+1;
            }
            else if(nums[mid]>target){
                e=mid-1;
            }
            // left all these things are coperate with recursion
             int ans=solve(nums,target,s,e);
      
          return ans;
    }
    int search(vector<int>& nums, int target) {
        int s=0;
        int e=nums.size()-1;
       int ans= solve(nums,target,s,e);
        return ans;
    }
};