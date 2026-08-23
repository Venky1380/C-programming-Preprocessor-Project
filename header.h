#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct macro{
	char macro_name[20];
	char macro_body[50];
}macro;

extern macro mro[20];
extern int m;
extern char pdupli[20][30],udupli[20][30],file_i[20];
extern int dh,dh1;


extern void userdefined(char *); 
extern void predefined(char *); 
extern void single_line_comment(char *); 
extern void multi_line_comment(char *); 
extern void macro_replace(int );
extern void file(char *,char *,char *); 
extern void header(char *); 
extern void create_file();
extern void comment();
