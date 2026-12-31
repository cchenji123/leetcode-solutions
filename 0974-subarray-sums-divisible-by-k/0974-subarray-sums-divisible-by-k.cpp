class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        vector<int>prefix(nums.size(),0);
        unordered_map<int,int>mp;
        int count=0;

        prefix[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            prefix[i]=nums[i]+prefix[i-1];
        }


       mp[0]=1;
        

        for(int i=0;i<prefix.size();i++){

                int rem=(prefix[i] % k + k) % k;
        //    if((prefix[i]%k+k)%k==0){
                //count++;
         //   }
           //    if(rem==0){
           //      count++;
           //  }

            if(mp.find(rem)!=mp.end()){
                count+=mp[rem];
            }

            mp[rem]++;


        }

        return count;


        
    }
};