#include <stdio.h>
#include <stdlib.h>

int child(int pid) 
{
   	printf("Hi There, I am the child, and  I am %d\n", pid);
	exit(0);
}
