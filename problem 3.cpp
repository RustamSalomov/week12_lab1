#include <iostream>
using namespace std;
int main() {
    int *ptrA;
    int arr[10]={1,2,24,4,5,6,15,8,9,10};
    ptrA=arr;
    for(int i=0;i<10;i++) {
        cout<<"Address: "<<ptrA<<" Value: "<<*ptrA<<endl;
        ptrA++;
    }
    return 0;
}
