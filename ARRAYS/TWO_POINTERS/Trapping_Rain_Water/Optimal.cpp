#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
    int rain(vector<int>& nums){

        int water =0;
        int n = nums.size();
        int lm =0;
        int rm=0;
        int l =0;
        int r =n-1;
        while(l<r){

            if(nums[l] < nums[r]){
                if(lm > nums[l]){
                    water+= lm-nums[l];
                }
                else{
                    lm = nums[l];
                    
                }
                l++;
                
            }
            else{
                if(rm > nums[r]){
                    water+= rm-nums[r];
                }
                else{
                    rm = nums[r];
                    
                }
                r--;
            }

        }
        return water;
    }
};
int main(){
    vector<int> arr = {4, 2, 0, 3, 2, 5};
    Solution sol;
    int ans = sol.rain(arr);
    cout << ans;
}