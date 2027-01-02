class Solution {
public:
    int arrangeCoins(int n) {
        int row=0;
        while(n>0){
            if(row>=n){
                return row;
            }
            row++;
            n=n-row;
        }
        return row;
    }
};