class Solution {
public:
    int maxArea(vector<int>& h) {
        int n=h.size();
        int l=0; 
        int r=n-1;
        long long temp=1;
        long long diff=0;
        long long maxi1=0,maxi2=0;

        while(l<=r)
        {
           if(h[l]<=h[r])
           {
            diff=r-l;
            temp=diff*h[l];
           maxi1=max(temp,maxi1);
           l+=1;
           }
           else if(h[r]<=h[l])
           {
            diff=r-l;
            temp=diff*h[r];
           maxi2=max(temp,maxi2);
           r-=1;
           }

        }
        return max(maxi1,maxi2);
    }
};