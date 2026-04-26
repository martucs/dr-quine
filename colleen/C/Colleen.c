#include <stdio.h>
//This is my first QUINE!
char*s="#include <stdio.h>%c//This is my first QUINE!%cchar*s=%c%s%c;%c%cint%cpointlessum(){%c%cint a = 1;%c%cint b = 1;%c%creturn (a + b);};%c%cint main(void){%c%c// 34 for the quotes, 10 for newline, 9 for tab%c%cpointlessum();%c%cprintf(s,10,10,34,s,34,10,10,9,10,9,10,9,10,9,10,10,10,9,10,9,10,9,10);}%c";

int	pointlessum(){
	int a = 1;
	int b = 1;
	return (a + b);};

int main(void){
	// 34 for the quotes, 10 for newline, 9 for tab
	pointlessum();
	printf(s,10,10,34,s,34,10,10,9,10,9,10,9,10,9,10,10,10,9,10,9,10,9,10);}
