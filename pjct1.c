/*
   1.header file inclusion
   2.comment removal
   3.macro replacemant without arguments

Name:Venkatesh Jeeragal
ID:v25be10v13
 */

#include"header.h"

char pdupli[20][30],udupli[20][30],file_i[20];
int dh=0,dh1=0;
macro mro[20];


int main(int argc,char **argv){
	if(argc!=2){
		printf("USAGE:./a.out F_N\n");
		return 0;
	}

	header(argv[1]);
	comment();
	macro_replace(m);
	create_file();
printf("--:Your %s is created:--",file_i);
	return 0;
}

void file(char *q,char *q1,char *f){

	while(q<=q1){
		*f=*q;
		f++,q++;
	}
	*f='\0';
}
