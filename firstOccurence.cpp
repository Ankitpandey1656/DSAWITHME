// find first occurence in sorted array
#include<iostream>
using namespace std;

int firstOccurence(int arr[], int n, int i ) {

    if( i >= n-1 || n == 1){
        return -1;
    }

    if(arr[i] == arr[i+1]){
        return i;
    } 

    firstOccurence(arr, n, i+1);

}

int main() {
    int arr[] = {1,2,4,5,2,5};
    cout<<firstOccurence(arr,6, 0 );

    return 0;
}