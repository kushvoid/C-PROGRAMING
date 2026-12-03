#include <stdio.h>

int main()
{
    FILE *fp;
    char name[30];

    fp = fopen("t1.txt", "w");
    fprintf(fp, "INDIA");
    fclose(fp);

    fp = fopen("t2.txt", "w");
    fprintf(fp, "JAPAN");
    fclose(fp);

    fp = fopen("t3.txt", "w");
    fprintf(fp, "USA");
    fclose(fp);

    fp = fopen("t4.txt", "w");
    fprintf(fp, "CANADA");
    fclose(fp);

    fp = fopen("t1.txt", "r");
    fscanf(fp, "%s", name);
    printf("Country 1 = %s\n", name);
    fclose(fp);

    fp = fopen("t2.txt", "r");
    fscanf(fp, "%s", name);
    printf("Country 2 = %s\n", name);
    fclose(fp);

    fp = fopen("t3.txt", "r");
    fscanf(fp, "%s", name);
    printf("Country 3 = %s\n", name);
    fclose(fp);

    fp = fopen("t4.txt", "r");
    fscanf(fp, "%s", name);
    printf("Country 4 = %s\n", name);
    fclose(fp);

    return 0;
}