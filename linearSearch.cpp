#include <iostream>
int main(){
    int a[]={4,2,3,6,7,8,1};
    int n = sizeof(a) / sizeof(a[0]);
    for (int i = 0 ; i <n; i++){
        if (a[i] ==1){
            std::cout<< "True";
            return 0;
        }  
          
    }
    std::cout<<"False";
           return 1;    
}