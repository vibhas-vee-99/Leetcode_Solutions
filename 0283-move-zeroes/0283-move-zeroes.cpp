class Solution {
public:
    void moveZeroes(vector<int>& nums) {
      int cnt =0;
       for (int i=0;i<nums.size();i++)
       {
         if (nums[i]==0)
         {
            cnt+=1;
            nums.erase(nums.begin() + i); 
            i=i-1;
         }
       }
          
          for (int i=1;i<=cnt;i++)
          {
            nums.push_back(0);
          }
       } 
};