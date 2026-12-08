class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j=0,count=nums.size();
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=0){
                nums[j]=nums[i];
                j++;
            }else{
                count--;
            }
        }
        for(int i=count;i<nums.size();i++){
            nums[i]=0;
        }
    }
};