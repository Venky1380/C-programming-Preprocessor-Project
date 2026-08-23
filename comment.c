#include"header.h"

void comment(){
        int c,i;
        FILE *fp1=fopen("temp.c","r");
        fseek(fp1,0,2);
        c=ftell(fp1);
        rewind(fp1);
        char ch,s[c+1];

        i=0;
        while((ch=fgetc(fp1))!=EOF){
                s[i]=ch;
                i++;
        }
        s[i]='\0';

        single_line_comment(s);
        multi_line_comment(s);

        fp1=fopen("temp.c","w");
        fputs(s,fp1);

        fclose(fp1);
}

void multi_line_comment(char *p){
        char *q=0,*q1=0;    

        while((q=strstr(p,"/*")) && (q1=strstr(q+1,"*/"))){   
                while(q<=q1+1){ 
                        if((*q)=='\n'&& q++)
                                continue ;
                        *q=' ';
                        q++;
                }
                p=q1+1;
        }    
}


void single_line_comment(char *p){
        char *q=0,*q1=0;
        int i=0;

        while((q=strstr(p,"//")) && (q1=strchr(q+1,'\n'))){
                while(q<q1){
                        *q=' ';
                        q++;
                }
                p=q1+1;
        }
}
