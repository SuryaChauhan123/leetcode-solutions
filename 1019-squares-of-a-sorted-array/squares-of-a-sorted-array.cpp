class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int st=0,end=nums.size()-1;
        int index=nums.size()-1;
        vector<int> ans(nums.size());
        while(st<=end){
            int stSquare=nums[st]*nums[st];
            int endSquare=nums[end]*nums[end];
            if(stSquare>endSquare){
                ans[index]=stSquare;
                st++;
            }
            else{
                ans[index]=endSquare;
                end--;
            }
            index--;
        }
        return ans;
    }
};