#include <iostream>
int main(){
    int a[]={4,2,3,6,7,8,1};
    int n = sizeof(a) / sizeof(a[0])
    for (int i = 0 ; i<n-1;i++){
        if (i ==1){
            return true;
        }
        else {
            return false;
        }
    }
}