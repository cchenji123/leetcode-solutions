class Solution {
public:
    bool validity(vector<int>&nums,int l,int r,vector<int>&frequency){
        int value=nums[r];
        for(int i=l;i<r;i++){
            int target=value-nums[i];
            if(target>=1 && target<=500){
                int count=(target==nums[i])?2:1;
                if(frequency[target]>=count){
                    return false;
                }
            }
        }
        for(int i=l;i<r;i++){
            int sum=value+nums[i];
            if(sum<=500 && frequency[sum]>0){
                return false;
            }
        }
        return true;
    }
    int maxSubarray(vector<int>& nums) {
        int l=0;
        int maxlen=0;
        vector<int>frequency(10000,0);

        for(int r=0;r<nums.size();r++){
            frequency[nums[r]]++;

            while(!validity(nums,l,r,frequency)){
                frequency[nums[l]]--;
                l++;
            }
            maxlen=max(maxlen,r-l+1);
            
        }
        return maxlen;
        
    }
};