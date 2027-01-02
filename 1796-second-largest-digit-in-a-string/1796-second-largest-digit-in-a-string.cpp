class Solution {
public:
    int secondHighest(string s) {
        int max=-1;
        int smax=-1;
        for(char c :s){
            if(isdigit(c)){
                int v=c-'0';
                if(v>max){
                    smax=max;
                    max=v;
                }
                else if(v>smax&&v!=max){
                    smax=v;
                }
            }
        }
    return smax;
    }
};