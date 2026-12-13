class Solution {
    int  countSubarrays(vector<int>&a,int maxSum){
        int n=a.size();
        int subArrays=1;
        int currSum=0;
        for(int i=0;i<n;i++){
            if(currSum + a[i]<=maxSum){
                currSum+=a[i];
            }else{
                subArrays++;
                currSum=a[i];
            }
        }
        return subArrays;
    }
public:
    int splitArray(vector<int>& a, int k) {
        int n=a.size();
        int low=*max_element(a.begin(),a.end());
        int high=accumulate(a.begin(),a.end(),0);
        while(low<=high){
            int mid=(low+high)/2;
            int subArrays=countSubarrays(a,mid);
            if(subArrays>k){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
        return low;
    }
};