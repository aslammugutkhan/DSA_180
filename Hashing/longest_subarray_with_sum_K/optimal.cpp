#include<bits/stdc++.h>
using namespace std;

int suba(vector<int>& arr, int k){
    int maxLen = 0;
    int n = arr.size();

    int left =0;
    int right =0;
    int sum =arr[0];
    while(right < n){
        while(left <= right && sum > k){
            sum -= arr[left];
                left++;
        }
        if( sum == k){
            maxLen = max(maxLen, right-left+1);
        }
        right++;
        if(right< n) 
            sum += arr[right];
    }
    return maxLen;
}
int main(){
    vector<int> given = {5,1,2};
    int k =4;
    int ans = suba(given,k);
    cout<< ans;
}