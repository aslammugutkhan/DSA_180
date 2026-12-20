#include<bits/stdc++.h>
using namespace std;

int getMin(vector<int>& arr){

    int le = INT_MAX;
    int n = arr.size();

    int low=0;
    int high = n-1;
    int mid;
    while(low<=high){
        mid = (low+high)/2;

        if(arr[low] <= arr[mid]){

            le = min(le,arr[low]);
            low = mid+1;
        }
        else{
            le = min(le,arr[mid]);
            high = mid-1;
        }
    }

    return le;
}

int main(){
    vector<int> given = {2,3,4,5,1}; 

    int ans = getMin(given);
    cout<< ans;
}