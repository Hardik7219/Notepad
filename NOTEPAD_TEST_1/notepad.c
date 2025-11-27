#include<stdio.h>
void read_file(const char *FileName); //file reading
void write_file(const char *FileName); //file wrting
int  main()
{
    char FileName1[]="notepad.txt";

    write_file(FileName1);
    read_file(FileName1);
    return 0;
}
//file reading
void read_file(const char *FileName)
{
    FILE *file;
    char a[100];
    file=fopen(FileName,"a+");
    printf("\n==FILE DATR==\n");
    while(fgets(a,sizeof(a),file))//get line of file in a and print it
    {
        printf("%s",a);

    }
    printf("==END OF FILE==");

    fclose(file);
}
//writing on file or create a new file and write data on it 
void write_file(const char *FileName)
{
    FILE *file;
    char a[100];
    file=fopen(FileName,"a+");
    printf("\n==ENTER DATA==\n");
    for(int i=0; i<3; i++)//writing data on file
    {
        fgets(a,sizeof(a),stdin);//get the value 
        fputs(a,file);
    }
    printf("\n==END==\n");
    fclose(file);
}