#include <iostream>
using namespace std;

int main(){
    int n = 5;
    int arr[5] = {1,2,1,4,5};

    cout<<"Clean array: "<<endl;

    for (int i = 0; i < n; i++) {
        for(int j = i + 1 ; j < n; j++){
            if(arr[i] == arr[j + 1]){
                continue;
            }
            cout<<arr[i]<<" "<<endl;
        }
    }
    
}