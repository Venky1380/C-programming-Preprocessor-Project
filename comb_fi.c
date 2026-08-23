#include"header.h"
extern char file_i[20];

void create_file(){
        FILE *f1=fopen("temp.c","r");
        FILE *f2=fopen(file_i,"a+");

        int c,i;
        char ch,ch2;

        fseek(f1,0,2);
        c=ftell(f1);
        rewind(f1);
        char ff[c+1];

        i=0;
        while((ch2=fgetc(f1))!=EOF){
                ff[i]=ch2;
                i++;
        }
        ff[i]='\0';
        fputs(ff,f2);

        fclose(f1);
        fclose(f2);

}
