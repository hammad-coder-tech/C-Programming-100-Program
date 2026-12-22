#include <stdio.h>
int main() { int arr[7]={10,20,30,40,50,60,70},key,low=0,high=6,mid,found=-1; scanf("%d",&key); while(low<=high){mid=(low+high)/2; if(arr[mid]==key){found=mid; break;} else if(arr[mid]<key) low=mid+1; else high=mid-1;} if(found!=-1) printf("Found at %d",found); else printf("Not Found"); return 0; }
