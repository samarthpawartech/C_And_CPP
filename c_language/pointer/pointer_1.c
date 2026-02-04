void main()
{
    int a;
    int *b;
    int **c;

    a=5050;
    b=&a;
    c=&*b;

    printf("%d %d %d",a,b,c);
    getch();
}
