#include <stdio.h>
int main() { int arr[5]={10,20,30,40,50},key,found=0; scanf("%d",&key); for(int i=0;i<5;i++) if(arr[i]==key){printf("Found at %d",i); found=1;} if(!found) printf("Not Found"); return 0; }
