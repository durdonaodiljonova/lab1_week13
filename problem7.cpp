#include <iostream>
using namespace std;

int *findMax(int *arr, int size) {
    int *p=arr+1;
    int *end=arr+size;

    int *maxp=arr;
    while (p!=end) {
        if (*maxp < *p) {
            maxp=p;
        }
        p++;
    }
    return maxp;
}
int main() {
    int n;
    cout << "Enter Number of Elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter " << n << " Numbers: ";
    for (int i=0; i<n; i++) {
        cin >> arr[i];
    }
    int *maxp=findMax(arr, n);
    cout<<"Max is: " << *maxp << "address: "<<maxp<<endl;
    return 0;
}