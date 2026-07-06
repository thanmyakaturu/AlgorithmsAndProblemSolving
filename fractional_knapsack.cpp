#include<iostream>
#include<algorithm>
#include<chrono>
using namespace std;
using namespace chrono;

struct Item{

    int value,weight;
};

bool compare(Item a,Item b){

    double r1=(double)a.value/a.weight;
    double r2=(double)b.value/b.weight;

    return r1>r2;
}

int main(){

    Item arr[]={{60,10},{100,20},{120,30}};

    int capacity=50;
    int n=3;

    auto start=high_resolution_clock::now();

    sort(arr,arr+n,compare);

    double totalValue=0;

    for(int i=0;i<n;i++){

        if(capacity>=arr[i].weight){

            capacity-=arr[i].weight;
            totalValue+=arr[i].value;
        }

        else{

            totalValue+=arr[i].value*((double)capacity/arr[i].weight);
            break;
        }
    }

    auto stop=high_resolution_clock::now();

    cout<<"Maximum Value = "<<totalValue<<endl;

    auto duration=duration_cast<microseconds>(stop-start);

    cout<<"Runtime: "<<duration.count()<<" microseconds"<<endl;

    return 0;
}

/*
Time Complexity : O(n log n)
*/