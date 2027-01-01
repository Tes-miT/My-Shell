#include <stdio.h>
/*
#include <stdlib.h>
*/

int core_loop();
char* read_line();
char** split_line(char* line);
int execute(char** args);

int main()
{
	int return_value = 1;

	//Initialization settings (if any)

	return_value = core_loop();

	if (return_value) {return (0);}
}

int core_loop()
{
	char* line;
	char** args;
	int status = 1;

	while (status)
	{
		printf(">");
		line = read_line();
		args = split_line(line);
		status = execute(args);

		free(line);
		free(args);
	}

	return (0);
}
