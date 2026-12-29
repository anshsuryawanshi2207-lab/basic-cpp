class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum=0;
        int i=num-1;
        while(i>0){
            if(num%i==0){
                sum=sum+i;
            }
            i--;
        }
        return sum==num;
    }
};