void main()
{
    int x[50];
    int temp;
    int l;
    int i;
    printf("Enter a string:");
    scanf("%s",x);
    l=strlen(x);
    for(i=1;i<l/2;i++)
    {
        temp=x[i];
        x[i]=[l-1-i];
        [l-1-i]=temp;
    }
    printf("Reverse String Is:%s",x);
    getch();
}
