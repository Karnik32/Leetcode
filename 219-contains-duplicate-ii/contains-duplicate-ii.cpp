class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> freq; 

        for(int i=0;i<nums.size();i++){
            if(freq[nums[i]]>0) 
               return true; 
            freq[nums[i]]++;
            if(i>=k){
                freq[nums[i-k]]--; 

                if(freq[nums[i-k]]==0) 
                   freq.erase(nums[i-k]);
            }
        } 
        return false;
    }
};