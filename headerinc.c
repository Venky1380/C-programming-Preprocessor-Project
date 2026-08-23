#include"header.h"

FILE *fp1;
int m;

void header(char *argv){

        int i,j,k,c,n,l1,m=0;
        char *p1,*q,*q1;

        strcpy(file_i,argv);
        c=strlen(file_i);
        file_i[c-1]='i';

        FILE *fp=fopen(argv,"r");
        fp1=fopen("temp.c","w+");
        FILE *fp2=fopen(file_i,"w");
        if(fp==0){
                printf("File is not found\n");
                return ;
        }

        fseek(fp,0,2);
        c=ftell(fp);
        rewind(fp);

        char s[c+1],ch,fi[20],s1[20]="/usr/include/",s2[20];

        n=0;
        while(fgets(s,c,fp))
                n++;
        rewind(fp);


        char **p=malloc(sizeof(char *)*n);

        for(i=0;i<n;i++)
                p[i]=malloc(c+1);

        rewind(fp);
        for(i=0;i<n;i++)
                fgets(p[i],c,fp);

        for(i=0,m=0;i<n;i++){
                strcpy(s2,s1);
                if(p1=strstr(p[i],"#include")){
                        if((q=strchr(p1+1,'<'))&&(q1=strchr(q+1,'>'))){
                                file(q+1,q1-1,fi);
                                strcat(s2,fi);
                                predefined(s2);
                                strcpy(pdupli[dh],s2);
                                dh++;
                        }

                        else if((q=strchr(p1+1,'"'))&&(q1=strchr(q+1,'"'))){
                                file(q+1,q1-1,fi);
                                userdefined(fi);
                                strcpy(udupli[dh],fi);
                                dh1++;
                        }
                }

                else if(p1=strstr(p[i],"#define")){
                        if((q=strchr(p1+1,' '))&&(q1=strchr(q+1,' '))){
                                file(q+1,q1-1,mro[m].macro_name);
                                strcpy(mro[m].macro_body,q1+1);
                                l1=strlen(mro[m].macro_body);
                                mro[m].macro_body[l1-1]=mro[m].macro_body[l1];
                                m++;
                        }
                }
                else
                        fputs(p[i],fp1);
        }

        fclose(fp);
        fclose(fp1);
        fclose(fp2);
}


void predefined(char *s1){

        int c,i,j;
        char ch;

        for(j=0;j<dh;j++){
                if((strcmp(pdupli[j],s1))==0)
                        return;
        }
        if(j==dh){
                FILE *fp=fopen(s1,"r");
                fseek(fp,0,SEEK_END);
                c=ftell(fp);

                char s[c+1];
                rewind(fp);

                i=0;
                while((ch=fgetc(fp))!=EOF){
                        s[i]=ch;
                        i++;
                }
                s[i]='\0';
                FILE *fp2=fopen(file_i,"a");
                fputs(s,fp2);
                fclose(fp2);
                fclose(fp);

        }
}


void userdefined(char *s3){
        int c,i,j,n;
        char ch,*p1,*q,*q1;

        for(j=0;j<dh1;j++){
                if((strcmp(udupli[j],s3))==0)
                        return;
        }


        FILE *fp=fopen(s3,"r");

        fseek(fp,0,SEEK_END);
        c=ftell(fp);
        rewind(fp);

        char s[c+1],fi[20],s1[20]="/usr/include/",s2[20];

        n=0;
        while(fgets(s,c,fp))
                n++;

        char **p=malloc(sizeof(char *)*n);
        for(i=0;i<n;i++)
                p[i]=malloc(c+1);

        rewind(fp);
        for(i=0;i<n;i++)
                fgets(p[i],c,fp);

        for(i=0;i<n;i++){
                strcpy(s2,s1);
                if(p1=strstr(p[i],"#include")){
                        if((q=strchr(p1+1,'<'))&&(q1=strchr(q+1,'>'))){
                                file(q+1,q1-1,fi);
                                strcat(s2,fi);
                                predefined(s2);
                                strcpy(pdupli[dh],s2);
                                dh++;
                        }
                }

                else
                        fputs(p[i],fp1);
        }
}
