class Solution {
public:

long long calculate(vector<int>& piles, int hour)
{
    long long totalhours=0;
    for (int i=0;i<piles.size();i++)
    {
        totalhours=totalhours+ceil((double)piles[i]/(double)hour);
    }
    return totalhours;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        int ans =high;

        while(low<=high)
        {
            int mid=low+(high-low)/2;
            long long totalhours=calculate(piles,mid);

            if(totalhours<=h)
            {
                ans =mid;
                high=mid-1;
            }
            else 
            {
                low=mid+1;
            }
        }
        return low;
    }
};