add()
{
    int x;
    int y;
    int z;

    printf("Enter A 1st Number:");
    scanf("%d",&x);

    printf("Enter A 2nd Number:");
    scanf("%d",&y);

    z=x+y;
    printf("Addition is:%d",z);

    return 0;

}
subtract()
{



    int x;
    int y;
    int z;

    printf("Enter A 1st Number:");
    scanf("%d",&x);

    printf("Enter A 2nd Number:");
    scanf("%d",&y);

    z=x-y;
    printf("subtraction is:%d",z);

    return 0;

}
void main()
{
    add();
    getch();
}
