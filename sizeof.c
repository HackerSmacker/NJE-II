#include <stdio.h>

#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

int main(int argc, char *argv[])

{
	printf("short is %lu chars\n", sizeof(short));
	printf("int is %lu chars\n", sizeof(int));
	printf("unsigned int is %lu chars\n", sizeof(unsigned int));
	printf("long is %lu chars\n", sizeof(long));
	printf("float is %lu chars\n", sizeof(float));
	printf("double is %lu chars\n", sizeof(double));

	printf("in_addr_t is %lu chars\n", sizeof(in_addr_t));
}
