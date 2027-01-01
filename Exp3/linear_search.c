#include<stdio.h>

void main()
{
    int n,Item,Loc=0,j=0;

    printf("\nEnter the total amount of no. for searching:");
    scanf("\n%d",&n);

    int Data[n];
    printf("Enter %d Data elements:",n);
    for(int i=0;i<=n-1;i++)
    {
        scanf("%d",&Data[i]);
    }

    printf("Enter Item to be searched:");
    scanf("%d",&Item);

     while(Loc==0 && j<=n)
    {
        if (Item==Data[j])
        {
            Loc=j;
        }
         j=j+1;
    }

    if(Loc==0)
    {
        printf("\n%d not present in the Data!",Item);
    }
    else
    {
        printf("\n%d found at Loc %d\n",Item,Loc);
    }
    
}

/*Output
IF ELEMENT IS NOT PRESENT

Enter the total amount of no. for searching:4
Enter 4 Data elements:12 53 12 54
Enter Item to be searched:1 

1 not present in the Data!

IF ELEMENT IS PRESENT

Enter the total amount of no. for searching:5
Enter 5 Data elements:12 43 64 12 84
Enter Item to be searched:12

12 found at Loc 3
