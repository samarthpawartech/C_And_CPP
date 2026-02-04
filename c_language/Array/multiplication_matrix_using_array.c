int main()
{
    int i;//column
    int j;//row
    int a[3][3];
    int b[3][3];
    int c[3][3];
    printf("Enter A First Matrix:");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a);
        }
    }
    printf("Enter A second Matrix:");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&b);
        }
    }

    c[i][j]=a[i][j]+b[i][j];

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",c);
        }
    }
return 0;
}
