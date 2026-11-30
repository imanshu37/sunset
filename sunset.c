#include<stdio.h>
int main()
{
    int a[]={3,7,8,3,6,1};
    int n=6;
    int count=0;
    int maxheight=-1;
    for(int i=n-1;i>=0;i--)
    {
        if(a[i]>maxheight)
        {
            count++;
            maxheight = a[i];
    }
}
printf("number of buildings that can see the sunset=%d",count);
return 0;
}