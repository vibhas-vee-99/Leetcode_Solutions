class Solution {
public:
    void moveZeroes(vector<int>& nums) { 
          vector<int> a;
        int cnt=0; int i=0;
        while(i<nums.size())
        {
        if (nums[i]==0)
        {
        cnt+=1;
        i++;
        }
        else if (nums[i]!=0)
        {
            a.push_back(nums[i]);
            i++;
        }
        }

        for (int j=1;j<=cnt;j++)
        {
        a.push_back(0);
        }
        nums=a;
    }
};