class Solution {
public:
    bool isPerfectSquare(int num) {
        int l=0;
        int r=num;
        while(l<=r){
            int mid=l+(r-l)/2;
            long long prod=1LL*mid*mid;
            if(prod==num){
                return true;
            }
            else if(prod<num){
                l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
        return false;
    }
};