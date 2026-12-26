class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int lt=0, rt=nums.size()-1;
        while(lt<rt){
            if(nums[lt]%2==0){
                lt++;
            }else if(nums[rt]%2==0){
                int t=nums[lt];
                nums[lt]=nums[rt];
                nums[rt]=t;
                lt++; rt--;
            }else{
                rt--;
            }
        }
        return nums;
    }
};