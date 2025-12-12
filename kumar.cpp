#include <iostream>
#include<stdio.h>
#include<limits.h>

int maxArrSum(int arr[],int n,int k) {
    intwSum=0;
    for( int i=0;i<k;i++){
        wSum=wSum+arr[i];

    }
    int maxSum=wSum;
  for(int j=k;j<n;j++){
    wSum=wSum+arr[j]-arr[j-k];
    if(wsum>maxSum){
        maxSum=wsum;
    }
 }
 retun=maxSum;
    
  }
  int main()
  {
    int arr[7]={}
  }