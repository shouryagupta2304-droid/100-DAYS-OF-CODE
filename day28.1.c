// Write a program to print all the prime numbers from 1 to n.
#include<stdio.h>
int main(){
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
       for(int i=2;i<=n;i++){
       int x =1;
       for(int j=2;j<i;j++){
        if(i%j==0){
            x =0;
            break;
        }
       }
       if(x ==1){
        printf("%d ",i);
       }
    }
    return 0;
}