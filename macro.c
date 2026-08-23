#include"header.h"
extern macro mro[20];

void macro_replace(int j){ 

        int c,i,r,n,k,l,l1,l2;
        char ch,*q,*q1,*q2;

        FILE *fp1=fopen("temp.c","r");

        fseek(fp1,0,SEEK_END);
        c=ftell(fp1);
        rewind(fp1);

        char s[c+1];
        n=0;
        while(fgets(s,c,fp1))
                n++;    

        char **p=malloc(sizeof(char *)*n);
        for(i=0;i<n;i++)
                p[i]=malloc(c+1);

        rewind(fp1);
        for(i=0;i<n;i++)
                fgets(p[i],c,fp1);

        for(i=0;i<n;i++){
                q=p[i];
                for(k=0;k<j;k++){
                        while(q1=strstr(q,mro[k].macro_name)){
                                l=strlen(q1);
                                l1=strlen(mro[k].macro_body);
                                l2=strlen(mro[k].macro_name);
                                strcpy(q1,q1+l2);    

                                r=l;    
                                while(r>=0){
                                        q1[r+l1]=q1[r];
                                        r--;
                                }
                                for(r=0; mro[k].macro_body[r]!='\0' ;r++)
                                        q1[r]=mro[k].macro_body[r];

                                q=q1+l1;
                        }    
                }
        }

        fp1=fopen("temp.c","w");
        for(i=0;i<n;i++)
                fputs(p[i],fp1);

        fclose(fp1);
}
