
//  if esle if

#include <stdio.h>
int main(void)
{
    int a,b,c,d;
    printf("Enter four numbers=");
    scanf(" %d%d%d%d",&a,&b,&c,&d);
    
    if (a>b && a>c && a>d)
    {
        printf("Greatest number=%d",a);
    }
    else if(b>c && b>d)
    {
        printf("greatest number=%d",b);
    }
    else if(c>d)
    {
        printf("greatest number =%d",c);
    }
    else
        printf("greatest number=%d",d);
}

