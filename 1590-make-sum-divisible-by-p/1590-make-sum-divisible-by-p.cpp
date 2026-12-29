class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        long long total=0;
        
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }

        int r=total%p;

        if(r==0){
            return 0;
        }

        unordered_map<int,int>mp;

        mp[0]=-1;
        vector<long long>prefix(nums.size(),0);
          prefix[0] = nums[0];

        for(int i = 1; i < nums.size(); i++) {
            prefix[i] = nums[i] + prefix[i - 1];
        }

        int minlen=nums.size();

        for(int i=0;i<prefix.size();i++){
            int currentprefix=prefix[i]%p;


            if(currentprefix==r){
                minlen=min(minlen,i+1);
            }


            int reqprefix=(currentprefix-r+p)%p;

            if(mp.find(reqprefix)!=mp.end()){
                minlen=min(minlen,i-mp[reqprefix]);
            }
            mp[currentprefix]=i;
        
        }
          if(minlen == nums.size()) {
            return -1;
        }
        return minlen;
        
    }
};