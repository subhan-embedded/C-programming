#include<stdio.h>
int main()
{
    int size,i,lar;
    printf("Enter the size: ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the array elements: ");
    scanf("%d",arr[i]);
    lar = arr[0];
    for(i = 0;i < size;i++)
    {
        if( lar < arr[i])
        lar = arr[i];
    }
    int freq[lar + 1];
    for(i = 0;i < lar + 1;i++)
       freq[i] = 0;
    for(i = 0;i < size;i++)
    {
        freq[arr[i]]++;

    }
    for(i = 0;i < lar + 1;i++)
    {
        if(freq[i])
        printf("%d-------%d\n",i,freq[i]);
    }

    return 0;
}