class Solution {
public:
    int minLights(vector<int>& lights) {
     int n = lights.size();
     vector<int> visible(n+1,0);
     for(int i =0;i<n;i++){
        if(lights[i]>0){
            int l =max(0,i-lights[i]);
            int r = min(n-1,i+lights[i]);
            visible[l]++;
            visible[r+1]--;
        }
     }   

    int ans=0;
    int coverage=0;

    for(int i=0;i<n;i++){
        coverage+=visible[i];
        if(coverage==0){
            ans++;
            int pos=min(n-1,i+1);
            int l=max(0,pos-1);
            int r=min(n-1,pos+1);

            visible[l]++;
            visible[r+1]--;

            coverage++;
        }
    }

        return ans;

    }
};