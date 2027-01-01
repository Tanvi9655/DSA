#include<stdio.h>

void main()
{
    int n,Item,Beg=0,mid,loc=0;

    printf("\nEnter no. of elements:");
    scanf("%d",&n);

    int Data[n];
    int End=n-1;
    printf("\nEnter Elements in ASCENDING order!!\n");
    for(int i=0;i<=n-1;i++)
    {
        scanf("%d",&Data[i]);
    }

    printf("\nEnter Item to be searched:");
    scanf("%d",&Item);

    while(Beg<=End)
    {
        mid=(Beg+End)/2;

        if(Item==Data[mid])
        {
            loc=mid;
            break;
        }
        else if(Item<Data[mid])
        {
            End=mid-1;
        }
        else
        {
            Beg=mid+1;
        }
    }

    if(Item==Data[mid])
    {
        printf("\n%d found at %d",Item,loc);
    }

    else
    {
        printf("\n%d not found in Data!",Item);
    }
}

/*Output
IF ELEMENTS IS PRESENT

Enter no. of elements:5

Enter Elements in ASCENDING order!!
12 23 34 45 67

Enter Item to be searched:23

23 found at 1

IF ELEMENT IS NOT PRESENT

Enter no. of elements:5        

Enter Elements in ASCENDING order!!
12 23 56 78 90

Enter Item to be searched:100

100 not found in Data!

*/