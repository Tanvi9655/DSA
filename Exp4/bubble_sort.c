#include<stdio.h>

void main()
{
    int n;

    printf("Enter no. of element to be sorted:");
    scanf("%d",&n);

    int Data[n];
    printf("Enter %d element to be sorted!\n",n);

    for(int i=0;i<=n-1;i++)
    {
        scanf("%d",&Data[i]);
    }

    for(int i=0;i<=n-1;i++)
    {
    for(int j=0;j<=n-1-i;j++)
    {
        if (Data[j]>Data[j+1])
        {
            int temp=Data[j];
            Data[j]=Data[j+1];
            Data[j+1]=temp;
        }
        printf("\nAfter Pass %d: ", i + 1);
        for (int k = 0; k < n; k++)
        {
            printf("%d ", Data[k]);
        }
    }
}


    printf("\nSorted array is:");
    {
        for(int i=0;i<=n-1;i++)
        {
            printf("\n%d",Data[i]);
        }
    }

}