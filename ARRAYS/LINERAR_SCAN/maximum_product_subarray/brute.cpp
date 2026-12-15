#include<bits/stdc++.h>
using namespace std;

int getit(vector<int>& nums){

    int n = nums.size();
    int res = INT_MIN;
    for(int i =0; i< n; i++){
        for(int j =i; j< n ; j++){
            int prod=1;
            for(int k = i; k < j; k++){
                prod *= nums[k];
            }
            res = max(res,prod);
        }

    }
    return res;
}
int main(){
    vector<int> arr = {4, 5, 3, 7, 1, 2};

    int ans = getit(arr);
    cout<< ans;
}