#include<iostream>
#include<chrono>
using namespace std;
using namespace chrono;

int binarySearch(int arr[],int n,int key){

    int low=0,high=n-1;

    while(low<=high){

        int mid=(low+high)/2;

        if(arr[mid]==key)
            return mid;

        else if(arr[mid]<key)
            low=mid+1;

        else
            high=mid-1;
    }

    return -1;
}

int main(){

    int arr[]={2,4,6,8,10,12,14};
    int n=7;
    int key=10;

    auto start=high_resolution_clock::now();

    int result=binarySearch(arr,n,key);

    auto stop=high_resolution_clock::now();

    if(result!=-1)
        cout<<"Element found at index "<<result<<endl;
    else
        cout<<"Element not found"<<endl;

    auto duration=duration_cast<microseconds>(stop-start);

    cout<<"Runtime: "<<duration.count()<<" microseconds"<<endl;

    return 0;
}

/*
Time Complexity : O(log n)
*/