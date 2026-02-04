int main()
{
    int a;
    int b;
    printf("Enter A Two Numbers:");
    scanf("%d \n%d",&a,&b);
    if (a<b)
    {
        printf("%d is greater",b);
    }
    else if(a>b)
    {
       printf("%d is greater",a);
    }
    else
    {
        printf("both Are Equal Numbers");

    }
    return 0;

}

