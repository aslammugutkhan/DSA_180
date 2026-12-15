#include<bits/stdc++.h>
using namespace std;

int maj(vector<int>& nums){
    int n = nums.size();
    int major = -1;
    int cnt;
    for(int i = 0 ; i < n ; i ++){
        cnt = 0;
        for(int j = 0; j < n; j++){
            if(nums[j] == nums[i]){
                cnt++;
            } 
        }

        if(cnt > n/2){
            return nums[i];
        }
    }


    return major;
}
int main(){
    vector<int> arr = {2, 2, 1, 1, 1, 2, 2};
    int ans = maj(arr);
    cout<< ans;
}