#include<bits/stdc++.h>
using namespace std;

int getMin(vector<int>& arr){
    int le = INT_MAX;
    int n = arr.size();
    for(int i = 0; i < n; i++){
        if(le > arr[i]){
            le = arr[i];
        }
    }
    return le;
}
int main(){
    vector<int> given = {2,3,4,5,1}; 

    int ans = getMin(given);
    cout<< ans;
}