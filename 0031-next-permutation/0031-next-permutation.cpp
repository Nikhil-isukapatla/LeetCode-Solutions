class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int ini = -1;
        for(int i = n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                ini = i;
                break;
            }
        }
        if(ini == -1){
            reverse(nums.begin(),nums.end());
            return;
        }
        for(int i = n-1;i>ini;i--){
            if(nums[i] > nums[ini]){
                swap(nums[i],nums[ini]);
                break;
            }
        }
        reverse(nums.begin()+ini+1,nums.end());
        
    }
};