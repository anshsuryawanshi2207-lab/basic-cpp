// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        
         int r = n;
         if(isBadVersion(1)){
            return 1;
         }
        for(int i =n ; i>0 ; i--){
            if(!isBadVersion(i)){
                return i+1;
            }
        }
        return 0;
    }
};