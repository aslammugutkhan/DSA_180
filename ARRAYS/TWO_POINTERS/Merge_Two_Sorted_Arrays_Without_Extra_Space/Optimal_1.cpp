#include<bits/stdc++.h>
using namespace std;



    void mer(vector<int>& arr1, vector<int>& arr2){


        int m = arr1.size();
        int n = arr2.size();

        int left = m-1;
        int right = 0;

        while(left >=0 && right <= m){
            if(arr1[left] >= arr2[right]){
                swap(arr1[left],arr2[right]);
                left--;
                right++;
            }
            else{
                break;
            }

        }
        sort(arr1.begin(), arr1.end());
        sort(arr2.begin(), arr2.end());
        
    }

int main(){

    vector<int> nums1 = {-5, -2, 4, 5,0,0,0};
    vector<int> nums2 = {-3, 1, 8};
    int m = 4, n = 3; 

    
    mer(nums1, nums2);

    for(int i : nums1){
        cout<< i << endl;
    }

    for(int i : nums2){
        cout<< i << endl;
    }
}