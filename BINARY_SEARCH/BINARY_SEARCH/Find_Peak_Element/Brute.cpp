#include<bits/stdc++.h>
using namespace std;

int getPeak(vector<int>& arr){

    int n = arr.size();
    int peak;
    for(int i =0; i<n;i++){

        if(((i == 0) || arr[i-1] < arr[i] ) && (i == n-1) || arr[i+1] < arr[i]){
            return i;
        }
    }

    return -1;
}
int main(){

    vector<int> given = {1, 2, 3, 4, 5, 6, 7, 8, 5, 1};

    int ans = getPeak(given);
    cout<< ans;

}