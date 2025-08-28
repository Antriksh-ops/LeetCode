#include <iostream>
using namespace std;

int main(){
    int n = 5;
    int arr[5] = {1,2,3,4,5};
    int target = 7;

    for (int i = 0; i < n; i++){
       for(int j = i + 1; j < n; j++){
        
        if(arr[i] + arr[j] == target){
            cout<<i<<" "<<j<<endl;
            return 0;
        }
        
       }
    }
    cout<<"No pair found!"<<endl;
    return 0;

}