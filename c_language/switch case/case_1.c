int main()
{
    int x;
    printf("\nPress'1' for an Addition");
    printf("\nPress'2' for an Subtraction");
    printf("\nPress'3' for an Multiplication");
    printf("\nPress'4' for an Division");
    printf("\nPress'5' for an Exit");

    printf("\n\n Enter A Your Choice:");
    scanf("%d",&x);
    switch(1)
    {
    case 1:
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
    case 2:
        {
    int x;
    int y;
    int z;

    printf("Enter A 1st Number:");
    scanf("%d",&x);

    printf("Enter A 2nd Number:");
    scanf("%d",&y);

    z=x-y;
    printf("Subtraction is:%d",z);

    return 0;
        }
    case 3:
        {
    int x;
    int y;
    int z;

    printf("Enter A 1st Number:");
    scanf("%d",&x);

    printf("Enter A 2nd Number:");
    scanf("%d",&y);

    z=x*y;
    printf("Multiplication is:%d",z);

    return 0;
        }
    case 4:
        {
    int x;
    int y;
    int z;

    printf("Enter A 1st Number:");
    scanf("%d",&x);

    printf("Enter A 2nd Number:");
    scanf("%d",&y);

    z=x/y;
    printf("Division is:%d",z);

    return 0;
        }
    case 5:
        {
            exit(0);

        }
    default:
    {
        printf("Invalid input");
    }


    }

return 0;;
}
