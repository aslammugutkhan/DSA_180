#include<bits/stdc++.h>
using namespace std;

class Solution{
    private:
    vector<int> pr(vector<int> arr){
        int s = arr.size();
        vector<int> prr(s);
        prr[0] = arr[0];
        for(int i =1; i<s;i++){
            prr[i] = max(arr[i], prr[i-1]);
        }
        return prr;
    }
    vector<int> su(vector<int> arr){
        int r = arr.size();

        vector<int> suu(r);
        suu[r-1] = arr[r-1];
        for(int i =r-2; i>0;i--){
            suu[i] = max(arr[i], suu[i+1]);
        } 
        return suu;
    }
    public:
    int rain(vector<int> nums){
        int water=0;
        int n = nums.size();
        vector<int> lm = pr(nums);
        vector<int> rm = su(nums);
        for(int i=0;i<n-1;i++){

            if(nums[i] < lm[i] && nums[i] < rm[i]){
                water += min(lm[i],rm[i])-(nums[i]);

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