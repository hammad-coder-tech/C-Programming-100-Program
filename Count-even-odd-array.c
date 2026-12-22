#include <stdio.h>
int main() { int arr[5],e=0,o=0; for(int i=0;i<5;i++){scanf("%d",&arr[i]); if(arr[i]%2==0) e++; else o++;} printf("Even=%d Odd=%d",e,o); return 0; }
