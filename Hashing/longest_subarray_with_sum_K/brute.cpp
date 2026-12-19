#include<bits/stdc++.h>
using namespace std;

class Solution{

    public:
        int suba(vector<int>& arr, int k){
            int len =0;
            int n = arr.size();
            for(int i =0; i<n;i++){
                
                for(int j =i; j<n;j++){
                    int sum =0;
                    for(int k =i; k <=j;k++){
                        sum+= arr[k];
                    }
                    if(sum == k)
                        len = max(len, j-i+1);
                }
                
            }
            return len;
        }
};
int main(){
    vector<int> given = {-1, 1, 1};
    int k =1;

    Solution sol;
    int ans = sol.suba(given, k);

    
     cout<< ans << endl;

}