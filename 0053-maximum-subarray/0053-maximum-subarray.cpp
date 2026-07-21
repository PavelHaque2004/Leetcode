class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int current_sum=0,maxsum=INT_MIN;
        for(int val:nums)
        {
current_sum+=val;
maxsum=max(current_sum,maxsum);
if(current_sum<0)
{
    current_sum=0;
}

        }
       return maxsum; 
        
    }
};