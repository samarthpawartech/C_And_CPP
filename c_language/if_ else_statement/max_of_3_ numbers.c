void main()
{
    int x;
    int y;
    int z;
    printf("Enter A Three Numbers:");
    scanf("%d\n %d\n %d",&x,&y,&z);
    if(x>y && x>z)
    {
        printf("%d is an greater",x);
    }
    else if(y>x && y>z)
    {
        printf("%d is greater",y);

    }
    else if(z>x && z>y)
    {
     printf("%d is greater",z);
    }
    else
    {
        printf("All Are Equal");
    }
getchar();
}
