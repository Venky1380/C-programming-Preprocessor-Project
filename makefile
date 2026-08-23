my_processor:comment.o headerinc.o macro.o pjct1.o comb_fi.o
	cc comment.o headerinc.o macro.o pjct1.o comb_fi.o -o my_processor

pjct1.o:pjct1.c
	cc -c pjct1.c
macro.o:macro.c
	cc -c macro.c
comment.o:comment.c
	cc -c comment.c
headerinc.o:headerinc.c
	cc -c headerinc.c
comb_fi.o:comb_fi.c
	cc -c comb_fi.c
clear:
	@echo "cleaning up"
	@rm -vr *.o

