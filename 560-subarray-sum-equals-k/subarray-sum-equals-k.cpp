class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum=0;
        int count=0;
        unordered_map<int,int>mp;
        mp[0]=1;
        for(int num:nums){
            sum += num;
            int required = sum-k;

            if(mp.find(required)!=mp.end()){
                count += mp[required];
            }
            mp[sum]++;
        }
        return count;
    }
};