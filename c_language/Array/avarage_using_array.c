void main()
{
    float marks[6];
    float sum;
    float avarage;
    float percentage;
    int i;

    printf("Enter A five Subjects:\n");
    for(i=0;i<=4;i++)
    {
        printf("\nSubject %d:",i+1);
        scanf("%f",&marks[i]);
        sum+=marks[i];
    }
    avarage=sum/5;
    percentage=sum/500*100;

    printf("\nTotal sum of marks:%f",sum);
    printf("\navarage of an marks:%f",avarage);
    printf("\npercentage of an student:%f",percentage);
}
