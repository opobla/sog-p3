#include <stdio.h>
#include <stdlib.h>

void print_datetime()
{
	//TODO: Get the system time and print it here
}

int child(int pid) 
{
   	printf("Hi There, I am the child, and  I am %d\n", pid);
	print_datetime();
	exit(0);
}
