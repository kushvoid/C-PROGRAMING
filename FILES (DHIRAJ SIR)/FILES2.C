#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];

    fp = fopen("t1.txt", "w");
    fprintf(fp, "GUJARAT");
    fclose(fp);

    fp = fopen("t2.txt", "w");
    fprintf(fp, "RAJASTHAN");
    fclose(fp);

    fp = fopen("t3.txt", "w");
    fprintf(fp, "MAHARASHTRA");
    fclose(fp);

    fp = fopen("t4.txt", "w");
    fprintf(fp, "PUNJAB");
    fclose(fp);

    fp = fopen("t5.txt", "w");
    fprintf(fp, "GOA");
    fclose(fp);

    fp = fopen("t1.txt", "r");
    fscanf(fp, "%s", name);
    printf("State 1 = %s\n", name);
    fclose(fp);

    fp = fopen("t2.txt", "r");
    fscanf(fp, "%s", name);
    printf("State 2 = %s\n", name);
    fclose(fp);

    fp = fopen("t3.txt", "r");
    fscanf(fp, "%s", name);
    printf("State 3 = %s\n", name);
    fclose(fp);

    fp = fopen("t4.txt", "r");
    fscanf(fp, "%s", name);
    printf("State 4 = %s\n", name);
    fclose(fp);

    fp = fopen("t5.txt", "r");
    fscanf(fp, "%s", name);
    printf("State 5 = %s\n", name);
    fclose(fp);

    return 0;
}