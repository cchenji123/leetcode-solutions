class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
      //  int sum=0;

      vector<int>prefix(nums.size(),0);
      unordered_map<int,int>mp;

      int count=0;
      prefix[0]=nums[0];

      for(int i=1;i<nums.size();i++){

        prefix[i]=nums[i]+prefix[i-1];

      }

      mp[0]=0;

      for(int i=0;i<prefix.size();i++){
        if(prefix[i]==goal){
            count++;
        }

        if(mp.find(prefix[i]-goal)!=mp.end()){
            count+=mp[prefix[i]-goal];
        }
        mp[prefix[i]]++;

      }

        return count;
    }
};