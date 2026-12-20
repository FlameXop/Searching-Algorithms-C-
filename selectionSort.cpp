#include <iostream>
int main(){
    int a[] ={2,4,3,7,6,5,1,0};
   int size = sizeof(a) / sizeof(a[0]);
   
  
    int temp;
    for(int i =0;i< size-1 ;i++){
        int minIndex = i;
        for (int k =i+1 ;k<size;k++){

        if (a[minIndex]>a[k]){
           minIndex=k;
        }
       
        }
        temp = a[i];
        a[i]=a[minIndex];
        a[minIndex]=temp;
    }

        
    for (int j = 0; j < size; j++) {
    std::cout << a[j] << " ";
}
}
 