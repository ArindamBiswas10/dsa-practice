#include<bits/stdc++.h>
using namespace std;

int maxElementArray(int arr[], int n){
    int max = arr[0];
    for(int i = 1; i<n; i++){
        if(max<arr[i]){
            max = arr[i];
        }
    }
    return max;
}

int main(){
    int arr[] = {2,6,7,9};
    int value = maxElementArray(arr, 4);
    cout<<"Max is :"<<value<<endl; 

}