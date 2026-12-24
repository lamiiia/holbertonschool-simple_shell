#include "shell.h"

/**
 * main - simple shell entry point
 * @ac: argument count
 * @av: argument vector
 *
 * Return: Always 0
 */
int main(int ac, char **av)
{
	char *line;
	char **args;
	int count = 0;

	(void)ac;
	while (1)
	{
		if (isatty(STDIN_FILENO))
		{
			printf("($) ");
			fflush(stdout);
		}
		line = read_line();
		if (line == NULL)
			break;
		count++;
		args = split_line(line);
		if (args != NULL && args[0] != NULL)
			run_command(args, av[0], count);
		free(args);
		free(line);
	}
	if (isatty(STDIN_FILENO))
		printf("\n");
	return (0);
}
