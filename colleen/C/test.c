#include <stdio.h>
char*s="#include <stdio.h>%cchar*s=%c%s%c;%cint main(void){// 10 for the quotes, 34 for newline%c%cprintf(s,10,34,s,34,10,10,9,10);}%c";
int main(void){// 34 for the quotes, 10 for newline
	printf(s,10,34,s,34,10,10,9,10);}

