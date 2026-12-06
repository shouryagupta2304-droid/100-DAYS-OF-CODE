// Write a program to print the following pattern:
// *
// ***
// *****
// *******
// *********
// *******
// *****
// ***
// *
#include<stdio.h>
int main(){
    int n =9;
    for(int i=1;i<=n;i +=2){
        for(int j=1;j<=i;j++){
            printf("*",j);
        }
        printf("\n");
    }
    for(int k =n-2;k>=1;k -=2){
        for(int p =1;p<=k;p++){
            printf("*");
        }
        printf("\n");
    }
    return 0;

}