void main()
{
    int i;//row
    int j;//column
    for(i=0;i<5;i++)
    {
        for(j=0;j<5;j++)
        {
            if(j<=6-i && j>=4+i)
            {
                printf("*");

            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    getch();
}
